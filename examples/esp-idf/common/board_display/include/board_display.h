#pragma once

#include "esp_lvgl_port.h"

#ifdef __cplusplus
extern "C" {
#endif

// Start the board's RGB panel and GT911. The input handle is optional.
esp_err_t board_display_start(lv_display_t **display, lv_indev_t **input);

#ifdef __cplusplus
}
#endif
