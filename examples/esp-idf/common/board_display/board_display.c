#include "board_display.h"
#include "dev_display_lcd.h"
#include "dev_lcd_touch.h"
#include "esp_board_manager.h"
#include "esp_check.h"

static const char *TAG = "board_display";

esp_err_t board_display_start(lv_display_t **display, lv_indev_t **input)
{
    ESP_RETURN_ON_FALSE(display, ESP_ERR_INVALID_ARG, TAG, "Missing display output");
    const lvgl_port_cfg_t port = ESP_LVGL_PORT_INIT_CONFIG();
    ESP_RETURN_ON_ERROR(lvgl_port_init(&port), TAG, "Start LVGL");

    // The board hook sequences the expander reset and the ST7701 vendor commands.
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("display_lcd"), TAG, "Start LCD");
    dev_display_lcd_handles_t *panel = NULL;
    dev_display_lcd_config_t *lcd = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("display_lcd", (void **)&panel), TAG, "Get LCD");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("display_lcd", (void **)&lcd), TAG, "Get LCD config");
    ESP_RETURN_ON_FALSE(lcd->frame_format == DEV_DISPLAY_LCD_FRAME_FORMAT_RGB565_LE,
                        ESP_ERR_NOT_SUPPORTED, TAG, "Expected little-endian RGB565");

    // Keep the original 100-line partial buffer and software rotation.
    const lvgl_port_display_cfg_t cfg = {
        .io_handle = panel->io_handle,
        .panel_handle = panel->panel_handle,
        .buffer_size = lcd->lcd_width * 100,
        .hres = lcd->lcd_width,
        .vres = lcd->lcd_height,
        .color_format = LV_COLOR_FORMAT_RGB565,
        .rotation = {
            .swap_xy = lcd->swap_xy,
            .mirror_x = lcd->mirror_x,
            .mirror_y = lcd->mirror_y,
        },
        .flags.sw_rotate = true,
    };
    const lvgl_port_display_rgb_cfg_t rgb = {0};
    *display = lvgl_port_add_disp_rgb(&cfg, &rgb);
    ESP_RETURN_ON_FALSE(*display, ESP_FAIL, TAG, "Register RGB display");

    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("lcd_touch"), TAG, "Start touch");
    dev_lcd_touch_handles_t *touch = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("lcd_touch", (void **)&touch), TAG, "Get touch");
    const lvgl_port_touch_cfg_t touch_cfg = {
        .disp = *display,
        .handle = touch->touch_handle,
    };
    lv_indev_t *indev = lvgl_port_add_touch(&touch_cfg);
    ESP_RETURN_ON_FALSE(indev, ESP_FAIL, TAG, "Register touch input");
    if (input) {
        *input = indev;
    }
    return ESP_OK;
}
