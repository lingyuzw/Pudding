/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#ifndef GUI_GUIDER_H
#define GUI_GUIDER_H
#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"


typedef struct
{
  
	lv_obj_t *main;
	bool main_del;
	lv_obj_t *main_main_cont;
	lv_obj_t *main_main_btn_standby;
	lv_obj_t *main_main_btn_standby_label;
	lv_obj_t *main_main_btn_alarm;
	lv_obj_t *main_main_btn_alarm_label;
	lv_obj_t *main_main_btn_weather;
	lv_obj_t *main_main_btn_weather_label;
	lv_obj_t *main_main_btn_ai;
	lv_obj_t *main_main_btn_ai_label;
	lv_obj_t *main_main_label_version;
	lv_obj_t *main_main_bar_battery;
	lv_obj_t *main_main_cont_top;
	lv_obj_t *main_main_btn_count;
	lv_obj_t *main_main_btn_count_label;
	lv_obj_t *main_main_btn_crame;
	lv_obj_t *main_main_btn_crame_label;
	lv_obj_t *main_main_slider_ligth;
	lv_obj_t *main_main_slider_sound;
	lv_obj_t *main_main_sw_wifi;
	lv_obj_t *main_main_sw_blu;
	lv_obj_t *screen_ai;
	bool screen_ai_del;
	lv_obj_t *screen_weather;
	bool screen_weather_del;
	lv_obj_t *screen_alarm;
	bool screen_alarm_del;
	lv_obj_t *screen_standby;
	bool screen_standby_del;
}lv_ui;

typedef void (*ui_setup_scr_t)(lv_ui * ui);

void ui_init_style(lv_style_t * style);

void ui_load_scr_animation(lv_ui *ui, lv_obj_t ** new_scr, bool new_scr_del, bool * old_scr_del, ui_setup_scr_t setup_scr,
                           lv_screen_load_anim_t anim_type, uint32_t time, uint32_t delay, bool is_clean, bool auto_del);

void ui_animation(void * var, uint32_t duration, int32_t delay, int32_t start_value, int32_t end_value, lv_anim_path_cb_t path_cb,
                  uint32_t repeat_cnt, uint32_t repeat_delay, uint32_t playback_time, uint32_t playback_delay,
                  lv_anim_exec_xcb_t exec_cb, lv_anim_start_cb_t start_cb, lv_anim_completed_cb_t ready_cb, lv_anim_deleted_cb_t deleted_cb);


void init_scr_del_flag(lv_ui *ui);

void setup_bottom_layer(void);

void setup_ui(lv_ui *ui);

void video_play(lv_ui *ui);

void init_keyboard(lv_ui *ui);

extern lv_ui guider_ui;


void setup_scr_main(lv_ui *ui);
void setup_scr_screen_ai(lv_ui *ui);
void setup_scr_screen_weather(lv_ui *ui);
void setup_scr_screen_alarm(lv_ui *ui);
void setup_scr_screen_standby(lv_ui *ui);

LV_IMAGE_DECLARE(_main_RGB565A8_800x480);

LV_IMAGE_DECLARE(_stantby_RGB565A8_150x150);

LV_IMAGE_DECLARE(_alarn_RGB565A8_150x150);

LV_IMAGE_DECLARE(_weather_RGB565A8_150x150);

LV_IMAGE_DECLARE(_ai_RGB565A8_150x150);

LV_IMAGE_DECLARE(_count_RGB565A8_100x97);

LV_IMAGE_DECLARE(_camera_RGB565A8_100x100);

LV_IMAGE_DECLARE(_wifi_on_RGB565A8_100x100);

LV_IMAGE_DECLARE(_wifi_off_RGB565A8_100x100);

LV_IMAGE_DECLARE(_blu_on_RGB565A8_100x100);

LV_IMAGE_DECLARE(_blu_off_RGB565A8_100x100);

LV_FONT_DECLARE(lv_font_montserratMedium_18)
LV_FONT_DECLARE(lv_font_montserratMedium_16)
LV_FONT_DECLARE(lv_font_montserratMedium_12)
LV_FONT_DECLARE(lv_font_montserratMedium_35)


#ifdef __cplusplus
}
#endif
#endif
