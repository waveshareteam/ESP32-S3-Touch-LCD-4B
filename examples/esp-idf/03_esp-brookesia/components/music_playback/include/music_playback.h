/*
 * SPDX-FileCopyrightText: 2015-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <stdbool.h>
#include "esp_err.h"
#include "audio_player.h"
#include "file_iterator.h"

#ifdef __cplusplus
extern "C" {
#endif

esp_err_t music_playback_init(void);
esp_err_t music_playback_del(void);
esp_err_t music_playback_open_directory(const char *path, file_iterator_instance_t **ret_instance);
esp_err_t music_playback_play_index(file_iterator_instance_t *instance, int index);
esp_err_t music_playback_play_file(const char *file_path);
void music_playback_register_callback(audio_player_cb_t cb, void *user_data);
bool music_playback_is_playing_by_path(const char *file_path);
bool music_playback_is_playing_by_index(file_iterator_instance_t *instance, int index);

#ifdef __cplusplus
}
#endif
