/*
 * SPDX-FileCopyrightText: 2015-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <stdbool.h>
#include "esp_err.h"
#include "driver/i2s_std.h"

#ifdef __cplusplus
extern "C" {
#endif

esp_err_t board_audio_mute_set(bool enable);
esp_err_t board_audio_volume_set(int volume, int *volume_set);
int board_audio_volume_get(void);
esp_err_t board_audio_dev_stop(void);
esp_err_t board_audio_dev_resume(void);
esp_err_t board_audio_set_fs(uint32_t rate, uint32_t bits_cfg, i2s_slot_mode_t ch);
esp_err_t board_audio_read(void *audio_buffer, size_t len, size_t *bytes_read, uint32_t timeout_ms);
esp_err_t board_audio_write(void *audio_buffer, size_t len, size_t *bytes_written, uint32_t timeout_ms);
esp_err_t board_audio_init(void);
esp_err_t board_audio_amplifier(bool enable);

#ifdef __cplusplus
}
#endif
