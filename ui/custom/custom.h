/*
* Copyright 2024 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#ifndef __CUSTOM_H_
#define __CUSTOM_H_
#ifdef __cplusplus
extern "C" {
#endif

#include "gui_guider.h"
#include <stdbool.h>

void custom_init(lv_ui *ui);

/**
 * 初始化下拉菜单功能
 * @param ui GUI 结构体指针
 */
void lvgl_pull_down_menu_init(lv_ui *ui);

/**
 * 启用或禁用下拉菜单
 * @param enable true=启用，false=禁用
 */
void lvgl_pull_menu_enable(bool enable);

/**
 * 在切屏前调用：彻底禁用并移除事件回调，防止切屏期间访问已释放对象
 */
void lvgl_pull_menu_prepare_for_screen_switch(void);


#ifdef __cplusplus
}
#endif
#endif /* EVENT_CB_H_ */
