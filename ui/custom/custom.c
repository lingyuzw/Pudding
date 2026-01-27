/* custom.c — 下拉设置页（最终修正版）
 *
 * 修正要点：
 * 1) 增加 lvgl_pull_menu_prepare_for_screen_switch()：在切屏前彻底移除事件绑定并隐藏手势层，避免切屏期间回调访问已释放对象导致崩溃。
 * 2) top_gesture_obj 在启用时样式完全透明（bg/border/outline=0），因此不会可视化出白条，但仍能接收事件。
 * 3) 事件绑定在 init 时添加；在切屏准备函数中移除；回到 main 时由 lvgl_pull_down_menu_init 重新创建并绑定。
 *
 * 使用：
 * - 在 events_init_main() 中调用 lvgl_pull_down_menu_init(ui);
 * - 在从 main 进入任意 App 的事件回调中 **先** 调用 lvgl_pull_menu_prepare_for_screen_switch(); 再切屏。
 */

#include "gui_guider.h"
#include "lvgl.h"
#include <stdint.h>
#include <stdbool.h>

/* ========== 配置 ========== */
#define SCREEN_HEIGHT       480
#define SCREEN_WIDTH        800
#define POSITION_THRESHOLD  240
#define VELOCITY_THRESHOLD  200
#define GESTURE_AREA_HEIGHT 50

#define BACKGROUD_COLOR     0x000000 
#define BACKGROUD_OPA       200

#define BACKGROUND_DIMMING_ENABLE         1
#define VELOCITY_THRESHOLD_ENABLE         1

/* ========== 状态 & 对象 ========== */
static bool pull_menu_enabled = false;

static lv_obj_t *top_gesture_obj = NULL;
static lv_obj_t *menu_container  = NULL;
static lv_obj_t *gray_background = NULL;

static lv_anim_t menu_slide_anim;
static lv_anim_t bg_fade_anim;

static int32_t  drag_start_y    = 0;
static uint32_t drag_start_time = 0;

/* ========== 前置声明 ========== */
static void pull_menu_drag_event(lv_event_t *e);

/* ========== 对外接口/工具函数 ========== */

/* 供外部在切屏前调用：彻底禁用并移除相关回调，避免切屏期间触发回调造成访问已释放对象 */
void lvgl_pull_menu_prepare_for_screen_switch(void)
{
    /* 立即禁止逻辑执行 */
    pull_menu_enabled = false;

    /* 隐藏并移除顶层手势对象回调（如果存在） */
    if (top_gesture_obj) {
        lv_obj_add_flag(top_gesture_obj, LV_OBJ_FLAG_HIDDEN);
        lv_obj_remove_event_cb(top_gesture_obj, pull_menu_drag_event);
    }

    /* 移除 menu_container 的回调，防止在 menu_container 仍在或已被释放时触发 */
    if (menu_container) {
        lv_obj_remove_event_cb(menu_container, pull_menu_drag_event);
    }
}

/* 简单开/关接口（不做移除回调动作） */
void lvgl_pull_menu_enable(bool en)
{
    pull_menu_enabled = en;

    if (top_gesture_obj) {
        if (en) {
            /* 可接收事件：确保非隐藏 */
            lv_obj_clear_flag(top_gesture_obj, LV_OBJ_FLAG_HIDDEN);
        } else {
            lv_obj_add_flag(top_gesture_obj, LV_OBJ_FLAG_HIDDEN);
        }
    }
}

/* ========== 动画回调 ========== */

static void anim_bg_opa_cb(void * obj, int32_t v)
{
    lv_obj_set_style_bg_opa((lv_obj_t *)obj, (lv_opa_t)v, 0);
}

static void anim_menu_slide(lv_obj_t *obj, int32_t from, int32_t to, uint32_t time)
{
    lv_anim_del(obj, (lv_anim_exec_xcb_t)lv_obj_set_y);

    lv_anim_init(&menu_slide_anim);
    lv_anim_set_var(&menu_slide_anim, obj);
    lv_anim_set_exec_cb(&menu_slide_anim, (lv_anim_exec_xcb_t)lv_obj_set_y);
    lv_anim_set_values(&menu_slide_anim, from, to);
    lv_anim_set_time(&menu_slide_anim, time);
    lv_anim_set_path_cb(&menu_slide_anim, lv_anim_path_ease_out);
    lv_anim_start(&menu_slide_anim);
}

static void anim_bg_fade(lv_obj_t *obj, lv_opa_t from, lv_opa_t to, uint32_t time)
{
    lv_anim_del(obj, (lv_anim_exec_xcb_t)anim_bg_opa_cb);

    lv_anim_init(&bg_fade_anim);
    lv_anim_set_var(&bg_fade_anim, obj);
    lv_anim_set_exec_cb(&bg_fade_anim, (lv_anim_exec_xcb_t)anim_bg_opa_cb);
    lv_anim_set_values(&bg_fade_anim, from, to);
    lv_anim_set_time(&bg_fade_anim, time);
    lv_anim_start(&bg_fade_anim);
}

/* ========== 拖拽事件 ========== */
/* 注意：回调首行有 pull_menu_enabled 保护，返回时不会继续访问无效对象 */
static void pull_menu_drag_event(lv_event_t *e)
{
    if (!pull_menu_enabled) return;
    if (!menu_container || !gray_background) return;

    lv_event_code_t code = lv_event_get_code(e);
    lv_indev_t *indev = lv_indev_get_act();
    if (!indev) return;

    if (code == LV_EVENT_PRESSING) {
        if (drag_start_time == 0) {
            drag_start_y = lv_obj_get_y(menu_container);
            drag_start_time = lv_tick_get();
        }

        lv_point_t vect;
        lv_indev_get_vect(indev, &vect);

        int32_t y = lv_obj_get_y(menu_container) + vect.y;
        if (y > 0) y = 0;
        if (y < -SCREEN_HEIGHT) y = -SCREEN_HEIGHT;
        lv_obj_set_y(menu_container, y);

#if BACKGROUND_DIMMING_ENABLE
        lv_opa_t opa = (lv_opa_t)((SCREEN_HEIGHT + y) * BACKGROUD_OPA / SCREEN_HEIGHT);
        lv_obj_set_style_bg_opa(gray_background, opa, 0);
#endif
    }
    else if (code == LV_EVENT_RELEASED) {
        int32_t delta_y = lv_obj_get_y(menu_container) - drag_start_y;
        int32_t delta_t = lv_tick_elaps(drag_start_time);
        drag_start_time = 0;

#if VELOCITY_THRESHOLD_ENABLE
        int32_t velocity = (delta_t > 0) ? (delta_y * 1000 / delta_t) : 0;
        bool open = (LV_ABS(velocity) > VELOCITY_THRESHOLD) ? (velocity > 0) :
                    (lv_obj_get_y(menu_container) > -POSITION_THRESHOLD);
#else
        bool open = (lv_obj_get_y(menu_container) > -POSITION_THRESHOLD);
#endif

        if (open) {
            anim_menu_slide(menu_container, lv_obj_get_y(menu_container), 0, 300);
            anim_bg_fade(gray_background, lv_obj_get_style_bg_opa(gray_background, 0), BACKGROUD_OPA, 300);
            if (top_gesture_obj) lv_obj_add_flag(top_gesture_obj, LV_OBJ_FLAG_HIDDEN);
        } else {
            anim_menu_slide(menu_container, lv_obj_get_y(menu_container), -SCREEN_HEIGHT, 300);
            anim_bg_fade(gray_background, lv_obj_get_style_bg_opa(gray_background, 0), 0, 300);
            if (top_gesture_obj) lv_obj_clear_flag(top_gesture_obj, LV_OBJ_FLAG_HIDDEN);
        }
    }
}

/* ========== 初始化（main 专属） ========== */
/* 必须在 main 初始化时调用：events_init_main() 中已为你调用 */
void lvgl_pull_down_menu_init(lv_ui *ui)
{
    if (!ui) return;

    /* 禁用直到最后启用，防止构建时误触发 */
    pull_menu_enabled = false;

    /* 清理旧对象，避免残留 */
    if (top_gesture_obj) {
        lv_obj_remove_event_cb(top_gesture_obj, pull_menu_drag_event);
        lv_obj_del(top_gesture_obj);
        top_gesture_obj = NULL;
    }
    if (gray_background) {
        lv_obj_remove_event_cb(gray_background, pull_menu_drag_event);
        lv_obj_del(gray_background);
        gray_background = NULL;
    }

    /* 重置状态 */
    drag_start_time = 0;
    drag_start_y = 0;

    /* 复用 GUI Guider 生成的容器（ui->main_main_cont_top） */
    menu_container = ui->main_main_cont_top;
    if (!menu_container) return;
    
    lv_obj_set_y(menu_container, -SCREEN_HEIGHT);

    /* 设置页外观：灰色半透明（可见但不完全遮挡主页面） */
    lv_obj_set_style_bg_color(menu_container, lv_color_hex(0x1E1E1E), 0);
    lv_obj_set_style_bg_opa(menu_container, LV_OPA_90, 0);
    lv_obj_clear_flag(menu_container, LV_OBJ_FLAG_SCROLLABLE);

    /* 背景遮罩（覆盖主界面） */
#if BACKGROUND_DIMMING_ENABLE
    gray_background = lv_obj_create(ui->main);
    lv_obj_set_size(gray_background, SCREEN_WIDTH, SCREEN_HEIGHT);
    lv_obj_set_pos(gray_background, 0, 0);
    lv_obj_set_style_bg_color(gray_background, lv_color_hex(BACKGROUD_COLOR), 0);
    lv_obj_set_style_bg_opa(gray_background, 0, 0);
    lv_obj_add_flag(gray_background, LV_OBJ_FLAG_FLOATING);
    lv_obj_move_background(gray_background);
#endif

    /* 顶层手势层：放 lv_layer_top()，样式透明但可接收事件（默认隐藏/不显示） */
    lv_obj_t *layer = lv_layer_top();
    top_gesture_obj = lv_obj_create(layer);
    lv_obj_set_size(top_gesture_obj, SCREEN_WIDTH, GESTURE_AREA_HEIGHT);
    lv_obj_set_pos(top_gesture_obj, 0, 0);

    /* 关键：完全透明、无边框、并初始隐藏（激活时可 clear_flag） */
    lv_obj_add_flag(top_gesture_obj, LV_OBJ_FLAG_FLOATING | LV_OBJ_FLAG_HIDDEN);
    lv_obj_set_style_bg_opa(top_gesture_obj, 0, 0);
    lv_obj_set_style_border_width(top_gesture_obj, 0, 0);
    lv_obj_set_style_outline_width(top_gesture_obj, 0, 0);
    lv_obj_clear_flag(top_gesture_obj, LV_OBJ_FLAG_SCROLLABLE);

    /* 绑定事件（user_data 留 NULL，因为回调使用全局状态保护） */
    lv_obj_add_event_cb(top_gesture_obj, pull_menu_drag_event, LV_EVENT_PRESSING, NULL);
    lv_obj_add_event_cb(top_gesture_obj, pull_menu_drag_event, LV_EVENT_RELEASED, NULL);

    /* menu_container 本身也能接收拖拽（用于展开后向上关闭） */
    lv_obj_remove_event_cb(menu_container, pull_menu_drag_event);
    lv_obj_add_event_cb(menu_container, pull_menu_drag_event, LV_EVENT_PRESSING, NULL);
    lv_obj_add_event_cb(menu_container, pull_menu_drag_event, LV_EVENT_RELEASED, NULL);

    /* 启用下拉功能（外部在切屏前应调用 lvgl_pull_menu_prepare_for_screen_switch()） */
    lvgl_pull_menu_enable(true);
}
