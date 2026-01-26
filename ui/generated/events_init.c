/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "events_init.h"
#include <stdio.h>
#include "lvgl.h"

#if LV_USE_GUIDER_SIMULATOR && LV_USE_FREEMASTER
#include "freemaster_client.h"
#endif


static void main_main_btn_standby_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.screen_standby, guider_ui.screen_standby_del, &guider_ui.main_del, setup_scr_screen_standby, LV_SCR_LOAD_ANIM_FADE_ON, 200, 100, true, true);
        break;
    }
    default:
        break;
    }
}

static void main_main_btn_alarm_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.screen_alarm, guider_ui.screen_alarm_del, &guider_ui.main_del, setup_scr_screen_alarm, LV_SCR_LOAD_ANIM_FADE_ON, 200, 100, true, true);
        break;
    }
    default:
        break;
    }
}

static void main_main_btn_weather_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.screen_weather, guider_ui.screen_weather_del, &guider_ui.main_del, setup_scr_screen_weather, LV_SCR_LOAD_ANIM_FADE_ON, 200, 100, true, true);
        break;
    }
    default:
        break;
    }
}

static void main_main_btn_ai_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_CLICKED:
    {
        ui_load_scr_animation(&guider_ui, &guider_ui.screen_ai, guider_ui.screen_ai_del, &guider_ui.main_del, setup_scr_screen_ai, LV_SCR_LOAD_ANIM_FADE_ON, 200, 100, true, true);
        break;
    }
    default:
        break;
    }
}

void events_init_main (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->main_main_btn_standby, main_main_btn_standby_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->main_main_btn_alarm, main_main_btn_alarm_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->main_main_btn_weather, main_main_btn_weather_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->main_main_btn_ai, main_main_btn_ai_event_handler, LV_EVENT_ALL, ui);
}

static void screen_ai_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_active());
        switch(dir) {
        case LV_DIR_LEFT:
        {
            lv_indev_wait_release(lv_indev_active());
            ui_load_scr_animation(&guider_ui, &guider_ui.main, guider_ui.main_del, &guider_ui.screen_ai_del, setup_scr_main, LV_SCR_LOAD_ANIM_OVER_LEFT, 200, 100, true, true);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

void events_init_screen_ai (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->screen_ai, screen_ai_event_handler, LV_EVENT_ALL, ui);
}

static void screen_weather_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_active());
        switch(dir) {
        case LV_DIR_LEFT:
        {
            lv_indev_wait_release(lv_indev_active());
            ui_load_scr_animation(&guider_ui, &guider_ui.main, guider_ui.main_del, &guider_ui.screen_weather_del, setup_scr_main, LV_SCR_LOAD_ANIM_OVER_LEFT, 200, 100, true, true);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

void events_init_screen_weather (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->screen_weather, screen_weather_event_handler, LV_EVENT_ALL, ui);
}

static void screen_alarm_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_active());
        switch(dir) {
        case LV_DIR_LEFT:
        {
            lv_indev_wait_release(lv_indev_active());
            ui_load_scr_animation(&guider_ui, &guider_ui.main, guider_ui.main_del, &guider_ui.screen_alarm_del, setup_scr_main, LV_SCR_LOAD_ANIM_OVER_LEFT, 200, 100, true, true);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

void events_init_screen_alarm (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->screen_alarm, screen_alarm_event_handler, LV_EVENT_ALL, ui);
}

static void screen_standby_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_active());
        switch(dir) {
        case LV_DIR_LEFT:
        {
            lv_indev_wait_release(lv_indev_active());
            ui_load_scr_animation(&guider_ui, &guider_ui.main, guider_ui.main_del, &guider_ui.screen_standby_del, setup_scr_main, LV_SCR_LOAD_ANIM_OVER_LEFT, 200, 100, true, true);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

void events_init_screen_standby (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->screen_standby, screen_standby_event_handler, LV_EVENT_ALL, ui);
}


void events_init(lv_ui *ui)
{

}
