/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "lvgl.h"
#include <stdio.h>
#include "gui_guider.h"
#include "events_init.h"
#include "widgets_init.h"
#include "custom.h"



void setup_scr_main(lv_ui *ui)
{
	//Write codes main
	ui->main = lv_obj_create(NULL);
	lv_obj_set_size(ui->main, 800, 480);
	lv_obj_set_scrollbar_mode(ui->main, LV_SCROLLBAR_MODE_OFF);

	//Write style for main, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_cont
	ui->main_main_cont = lv_obj_create(ui->main);
	lv_obj_set_pos(ui->main_main_cont, 0, 0);
	lv_obj_set_size(ui->main_main_cont, 800, 480);
	lv_obj_set_scrollbar_mode(ui->main_main_cont, LV_SCROLLBAR_MODE_OFF);

	//Write style for main_main_cont, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_border_width(ui->main_main_cont, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_cont, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_cont, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_cont, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_cont, 20, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_opa(ui->main_main_cont, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_cont, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_cont, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_top(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_bottom(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_left(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_right(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_cont, &_main_RGB565A8_800x480, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_cont, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_cont, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_standby
	ui->main_main_btn_standby = lv_button_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_btn_standby, 610, 150);
	lv_obj_set_size(ui->main_main_btn_standby, 150, 150);
	ui->main_main_btn_standby_label = lv_label_create(ui->main_main_btn_standby);
	lv_label_set_text(ui->main_main_btn_standby_label, "");
	lv_label_set_long_mode(ui->main_main_btn_standby_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_standby_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_standby, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_standby_label, LV_PCT(100));

	//Write style for main_main_btn_standby, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_standby, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_standby, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_standby, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_standby, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_standby, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_standby, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_standby, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_standby, &_stantby_RGB565A8_150x150, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_standby, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_standby, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_standby, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_standby, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_standby, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_standby, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_alarm
	ui->main_main_btn_alarm = lv_button_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_btn_alarm, 420, 150);
	lv_obj_set_size(ui->main_main_btn_alarm, 150, 150);
	ui->main_main_btn_alarm_label = lv_label_create(ui->main_main_btn_alarm);
	lv_label_set_text(ui->main_main_btn_alarm_label, "");
	lv_label_set_long_mode(ui->main_main_btn_alarm_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_alarm_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_alarm, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_alarm_label, LV_PCT(100));

	//Write style for main_main_btn_alarm, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_alarm, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_alarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_alarm, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_alarm, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_alarm, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_alarm, &_alarn_RGB565A8_150x150, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_alarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_alarm, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_alarm, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_alarm, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_alarm, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_alarm, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_weather
	ui->main_main_btn_weather = lv_button_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_btn_weather, 230, 149);
	lv_obj_set_size(ui->main_main_btn_weather, 150, 150);
	ui->main_main_btn_weather_label = lv_label_create(ui->main_main_btn_weather);
	lv_label_set_text(ui->main_main_btn_weather_label, "");
	lv_label_set_long_mode(ui->main_main_btn_weather_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_weather_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_weather, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_weather_label, LV_PCT(100));

	//Write style for main_main_btn_weather, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_weather, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_weather, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_weather, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_weather, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_weather, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_weather, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_weather, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_weather, &_weather_RGB565A8_150x150, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_weather, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_weather, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_weather, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_weather, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_weather, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_weather, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_ai
	ui->main_main_btn_ai = lv_button_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_btn_ai, 40, 150);
	lv_obj_set_size(ui->main_main_btn_ai, 150, 150);
	ui->main_main_btn_ai_label = lv_label_create(ui->main_main_btn_ai);
	lv_label_set_text(ui->main_main_btn_ai_label, "");
	lv_label_set_long_mode(ui->main_main_btn_ai_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_ai_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_ai, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_ai_label, LV_PCT(100));

	//Write style for main_main_btn_ai, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_ai, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_ai, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_ai, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_ai, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_ai, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_ai, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_ai, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_ai, &_ai_RGB565A8_150x150, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_ai, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_ai, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_ai, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_ai, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_ai, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_ai, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_label_version
	ui->main_main_label_version = lv_label_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_label_version, 240, 51);
	lv_obj_set_size(ui->main_main_label_version, 302, 41);
	lv_label_set_text(ui->main_main_label_version, "Pudding1.0\n");
	lv_label_set_long_mode(ui->main_main_label_version, LV_LABEL_LONG_WRAP);

	//Write style for main_main_label_version, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_border_width(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_label_version, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_label_version, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_label_version, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_letter_space(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_line_space(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_label_version, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_opa(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_top(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_right(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_bottom(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_left(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_label_version, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_bar_battery
	ui->main_main_bar_battery = lv_bar_create(ui->main_main_cont);
	lv_obj_set_pos(ui->main_main_bar_battery, 696, 10);
	lv_obj_set_size(ui->main_main_bar_battery, 90, 20);
	lv_obj_set_style_anim_duration(ui->main_main_bar_battery, 1000, 0);
	lv_bar_set_mode(ui->main_main_bar_battery, LV_BAR_MODE_NORMAL);
	lv_bar_set_range(ui->main_main_bar_battery, 0, 100);
	lv_bar_set_value(ui->main_main_bar_battery, 50, LV_ANIM_OFF);

	//Write style for main_main_bar_battery, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_bar_battery, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_bar_battery, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_bar_battery, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_bar_battery, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_bar_battery, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write style for main_main_bar_battery, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_bar_battery, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_bar_battery, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_bar_battery, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_bar_battery, 10, LV_PART_INDICATOR|LV_STATE_DEFAULT);

	//Write codes main_main_cont_top
	ui->main_main_cont_top = lv_obj_create(ui->main);
	lv_obj_set_pos(ui->main_main_cont_top, 0, -480);
	lv_obj_set_size(ui->main_main_cont_top, 800, 480);
	lv_obj_set_scrollbar_mode(ui->main_main_cont_top, LV_SCROLLBAR_MODE_OFF);

	//Write style for main_main_cont_top, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_border_width(ui->main_main_cont_top, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_cont_top, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_cont_top, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_cont_top, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_cont_top, 20, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_opa(ui->main_main_cont_top, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_cont_top, lv_color_hex(0x2e2e2e), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_cont_top, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_top(ui->main_main_cont_top, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_bottom(ui->main_main_cont_top, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_left(ui->main_main_cont_top, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_pad_right(ui->main_main_cont_top, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_cont_top, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_count
	ui->main_main_btn_count = lv_button_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_btn_count, 77, 268);
	lv_obj_set_size(ui->main_main_btn_count, 100, 97);
	ui->main_main_btn_count_label = lv_label_create(ui->main_main_btn_count);
	lv_label_set_text(ui->main_main_btn_count_label, "");
	lv_label_set_long_mode(ui->main_main_btn_count_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_count_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_count, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_count_label, LV_PCT(100));

	//Write style for main_main_btn_count, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_count, 129, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_btn_count, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_btn_count, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_count, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_count, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_count, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_count, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_count, 70, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_count, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_count, &_count_RGB565A8_100x97, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_count, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_count, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_count, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_count, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_count, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_count, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_btn_crame
	ui->main_main_btn_crame = lv_button_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_btn_crame, 233, 263);
	lv_obj_set_size(ui->main_main_btn_crame, 100, 100);
	ui->main_main_btn_crame_label = lv_label_create(ui->main_main_btn_crame);
	lv_label_set_text(ui->main_main_btn_crame_label, "");
	lv_label_set_long_mode(ui->main_main_btn_crame_label, LV_LABEL_LONG_WRAP);
	lv_obj_align(ui->main_main_btn_crame_label, LV_ALIGN_CENTER, 0, 0);
	lv_obj_set_style_pad_all(ui->main_main_btn_crame, 0, LV_STATE_DEFAULT);
	lv_obj_set_width(ui->main_main_btn_crame_label, LV_PCT(100));

	//Write style for main_main_btn_crame, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_btn_crame, 129, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_btn_crame, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_btn_crame, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_btn_crame, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_opa(ui->main_main_btn_crame, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_color(ui->main_main_btn_crame, lv_color_hex(0x5482a9), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_side(ui->main_main_btn_crame, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_btn_crame, 70, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_btn_crame, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_btn_crame, &_camera_RGB565A8_100x100, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_btn_crame, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_btn_crame, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_color(ui->main_main_btn_crame, lv_color_hex(0x12548b), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_font(ui->main_main_btn_crame, &lv_font_montserratMedium_18, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_opa(ui->main_main_btn_crame, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_text_align(ui->main_main_btn_crame, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write codes main_main_slider_ligth
	ui->main_main_slider_ligth = lv_slider_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_slider_ligth, 454, 84);
	lv_obj_set_size(ui->main_main_slider_ligth, 100, 327);
	lv_slider_set_range(ui->main_main_slider_ligth, 0, 100);
	lv_slider_set_mode(ui->main_main_slider_ligth, LV_SLIDER_MODE_NORMAL);
	lv_slider_set_value(ui->main_main_slider_ligth, 50, LV_ANIM_OFF);

	//Write style for main_main_slider_ligth, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 61, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_slider_ligth, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_ligth, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_outline_width(ui->main_main_slider_ligth, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_slider_ligth, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write style for main_main_slider_ligth, Part: LV_PART_MAIN, State: LV_STATE_FOCUSED.
	lv_obj_set_style_shadow_width(ui->main_main_slider_ligth, 0, LV_PART_MAIN|LV_STATE_FOCUSED);

	//Write style for main_main_slider_ligth, Part: LV_PART_MAIN, State: LV_STATE_DISABLED.
	lv_obj_set_style_shadow_width(ui->main_main_slider_ligth, 0, LV_PART_MAIN|LV_STATE_DISABLED);

	//Write style for main_main_slider_ligth, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_slider_ligth, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_ligth, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

	//Write style for main_main_slider_ligth, Part: LV_PART_INDICATOR, State: LV_STATE_FOCUSED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 255, LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_bg_color(ui->main_main_slider_ligth, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_ligth, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_INDICATOR|LV_STATE_FOCUSED);

	//Write style for main_main_slider_ligth, Part: LV_PART_INDICATOR, State: LV_STATE_DISABLED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 255, LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_bg_color(ui->main_main_slider_ligth, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_ligth, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_INDICATOR|LV_STATE_DISABLED);

	//Write style for main_main_slider_ligth, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

	//Write style for main_main_slider_ligth, Part: LV_PART_KNOB, State: LV_STATE_FOCUSED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 0, LV_PART_KNOB|LV_STATE_FOCUSED);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_KNOB|LV_STATE_FOCUSED);

	//Write style for main_main_slider_ligth, Part: LV_PART_KNOB, State: LV_STATE_DISABLED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_ligth, 0, LV_PART_KNOB|LV_STATE_DISABLED);
	lv_obj_set_style_radius(ui->main_main_slider_ligth, 50, LV_PART_KNOB|LV_STATE_DISABLED);

	//Write codes main_main_slider_sound
	ui->main_main_slider_sound = lv_slider_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_slider_sound, 620, 87);
	lv_obj_set_size(ui->main_main_slider_sound, 100, 327);
	lv_slider_set_range(ui->main_main_slider_sound, 0, 100);
	lv_slider_set_mode(ui->main_main_slider_sound, LV_SLIDER_MODE_NORMAL);
	lv_slider_set_value(ui->main_main_slider_sound, 50, LV_ANIM_OFF);

	//Write style for main_main_slider_sound, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 60, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_slider_sound, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_sound, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_outline_width(ui->main_main_slider_sound, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_slider_sound, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write style for main_main_slider_sound, Part: LV_PART_MAIN, State: LV_STATE_FOCUSED.
	lv_obj_set_style_shadow_width(ui->main_main_slider_sound, 0, LV_PART_MAIN|LV_STATE_FOCUSED);

	//Write style for main_main_slider_sound, Part: LV_PART_MAIN, State: LV_STATE_DISABLED.
	lv_obj_set_style_shadow_width(ui->main_main_slider_sound, 0, LV_PART_MAIN|LV_STATE_DISABLED);

	//Write style for main_main_slider_sound, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_slider_sound, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_sound, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_INDICATOR|LV_STATE_DEFAULT);

	//Write style for main_main_slider_sound, Part: LV_PART_INDICATOR, State: LV_STATE_FOCUSED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 255, LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_bg_color(ui->main_main_slider_sound, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_sound, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_FOCUSED);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_INDICATOR|LV_STATE_FOCUSED);

	//Write style for main_main_slider_sound, Part: LV_PART_INDICATOR, State: LV_STATE_DISABLED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 255, LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_bg_color(ui->main_main_slider_sound, lv_color_hex(0xffffff), LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_slider_sound, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_DISABLED);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_INDICATOR|LV_STATE_DISABLED);

	//Write style for main_main_slider_sound, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_KNOB|LV_STATE_DEFAULT);

	//Write style for main_main_slider_sound, Part: LV_PART_KNOB, State: LV_STATE_FOCUSED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 0, LV_PART_KNOB|LV_STATE_FOCUSED);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_KNOB|LV_STATE_FOCUSED);

	//Write style for main_main_slider_sound, Part: LV_PART_KNOB, State: LV_STATE_DISABLED.
	lv_obj_set_style_bg_opa(ui->main_main_slider_sound, 0, LV_PART_KNOB|LV_STATE_DISABLED);
	lv_obj_set_style_radius(ui->main_main_slider_sound, 50, LV_PART_KNOB|LV_STATE_DISABLED);

	//Write codes main_main_sw_wifi
	ui->main_main_sw_wifi = lv_switch_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_sw_wifi, 75, 95);
	lv_obj_set_size(ui->main_main_sw_wifi, 100, 100);

	//Write style for main_main_sw_wifi, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_sw_wifi, 130, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_sw_wifi, lv_color_hex(0xe6e2e6), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_sw_wifi, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_sw_wifi, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_sw_wifi, 70, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_sw_wifi, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_sw_wifi, &_wifi_on_RGB565A8_100x100, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_sw_wifi, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_sw_wifi, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write style for main_main_sw_wifi, Part: LV_PART_INDICATOR, State: LV_STATE_CHECKED.
	lv_obj_set_style_bg_opa(ui->main_main_sw_wifi, 255, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_color(ui->main_main_sw_wifi, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_sw_wifi, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_border_width(ui->main_main_sw_wifi, 0, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_src(ui->main_main_sw_wifi, &_wifi_off_RGB565A8_100x100, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_opa(ui->main_main_sw_wifi, 255, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_sw_wifi, 0, LV_PART_INDICATOR|LV_STATE_CHECKED);

	//Write style for main_main_sw_wifi, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_sw_wifi, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_sw_wifi, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_sw_wifi, 10, LV_PART_KNOB|LV_STATE_DEFAULT);

	//Write codes main_main_sw_blu
	ui->main_main_sw_blu = lv_switch_create(ui->main_main_cont_top);
	lv_obj_set_pos(ui->main_main_sw_blu, 232, 96);
	lv_obj_set_size(ui->main_main_sw_blu, 100, 100);

	//Write style for main_main_sw_blu, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_sw_blu, 129, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_color(ui->main_main_sw_blu, lv_color_hex(0xe6e2e6), LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_grad_dir(ui->main_main_sw_blu, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_sw_blu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_sw_blu, 70, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_shadow_width(ui->main_main_sw_blu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_src(ui->main_main_sw_blu, &_blu_on_RGB565A8_100x100, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_opa(ui->main_main_sw_blu, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_sw_blu, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

	//Write style for main_main_sw_blu, Part: LV_PART_INDICATOR, State: LV_STATE_CHECKED.
	lv_obj_set_style_bg_opa(ui->main_main_sw_blu, 255, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_color(ui->main_main_sw_blu, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_grad_dir(ui->main_main_sw_blu, LV_GRAD_DIR_NONE, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_border_width(ui->main_main_sw_blu, 0, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_src(ui->main_main_sw_blu, &_blu_off_RGB565A8_100x100, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_opa(ui->main_main_sw_blu, 255, LV_PART_INDICATOR|LV_STATE_CHECKED);
	lv_obj_set_style_bg_image_recolor_opa(ui->main_main_sw_blu, 0, LV_PART_INDICATOR|LV_STATE_CHECKED);

	//Write style for main_main_sw_blu, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
	lv_obj_set_style_bg_opa(ui->main_main_sw_blu, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_border_width(ui->main_main_sw_blu, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
	lv_obj_set_style_radius(ui->main_main_sw_blu, 10, LV_PART_KNOB|LV_STATE_DEFAULT);

	//The custom code of main.
	

	//Update current screen layout.
	lv_obj_update_layout(ui->main);

	//Init events for screen.
	events_init_main(ui);
}
