/*
 * SPDX-FileCopyrightText: 2015-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "board_audio.h"
#include "dev_audio_codec.h"
#include "esp_board_manager.h"
#include "esp_board_periph.h"
#include "esp_check.h"

static const char *TAG = "board_audio";
static esp_codec_dev_handle_t play_dev_handle;
static esp_codec_dev_handle_t record_dev_handle;
static int volume_percent = 85;

esp_err_t board_audio_amplifier(bool enable)
{
    return esp_board_device_power_ctrl("audio_dac", enable);
}

esp_err_t board_audio_init(void)
{
    static bool initialized;
    if (initialized) {
        return ESP_OK;
    }
    // Start the original duplex stream, TX then RX, before powering the PA.
    dev_audio_codec_config_t *dac = NULL;
    dev_audio_codec_config_t *adc = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("audio_dac", (void **)&dac), TAG, "Get DAC config");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("audio_adc", (void **)&adc), TAG, "Get ADC config");
    ESP_RETURN_ON_ERROR(esp_board_periph_init(dac->i2c_cfg.name), TAG, "Start codec bus");
    ESP_RETURN_ON_ERROR(esp_board_periph_init(dac->i2s_cfg.name), TAG, "Start audio TX");
    ESP_RETURN_ON_ERROR(esp_board_periph_init(adc->i2s_cfg.name), TAG, "Start audio RX");

    dev_audio_codec_handles_t *out = NULL;
    dev_audio_codec_handles_t *in = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(dac->name), TAG, "Start ES8311");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(dac->name, (void **)&out), TAG, "Get DAC");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(adc->name), TAG, "Start ES7210");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(adc->name, (void **)&in), TAG, "Get ADC");
    play_dev_handle = out->codec_dev;
    record_dev_handle = in->codec_dev;
    ESP_RETURN_ON_ERROR(board_audio_dev_resume(), TAG, "Open audio streams");
    initialized = true;
    return ESP_OK;
}

esp_err_t board_audio_read(void *buffer, size_t len, size_t *bytes_read, uint32_t timeout_ms)
{
    esp_err_t ret = esp_codec_dev_read(record_dev_handle, buffer, len);
    *bytes_read = ret == ESP_OK ? len : 0;
    return ret;
}

esp_err_t board_audio_write(void *buffer, size_t len, size_t *bytes_written, uint32_t timeout_ms)
{
    esp_err_t ret = esp_codec_dev_write(play_dev_handle, buffer, len);
    *bytes_written = ret == ESP_OK ? len : 0;
    return ret;
}

esp_err_t board_audio_dev_stop(void)
{
    esp_err_t out = esp_codec_dev_close(play_dev_handle);
    esp_err_t in = esp_codec_dev_close(record_dev_handle);
    return out != ESP_OK ? out : in;
}

esp_err_t board_audio_set_fs(uint32_t rate, uint32_t bits_cfg, i2s_slot_mode_t ch)
{
    esp_codec_dev_sample_info_t fs = {
        .sample_rate = rate,
        .channel = ch,
        .bits_per_sample = bits_cfg,
    };
    ESP_RETURN_ON_ERROR(board_audio_dev_stop(), TAG, "Close codec streams");
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_in_gain(record_dev_handle, 24.0f), TAG, "Set ADC gain");
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(play_dev_handle, &fs), TAG, "Open DAC");
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(record_dev_handle, &fs), TAG, "Open ADC");
    return ESP_OK;
}

esp_err_t board_audio_dev_resume(void)
{
    return board_audio_set_fs(16000, 16, I2S_SLOT_MODE_STEREO);
}

esp_err_t board_audio_volume_set(int volume, int *volume_set)
{
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_out_vol(play_dev_handle, volume), TAG, "Set playback volume");
    volume_percent = volume;
    if (volume_set) {
        *volume_set = volume;
    }
    return ESP_OK;
}

int board_audio_volume_get(void)
{
    return volume_percent;
}

esp_err_t board_audio_mute_set(bool enable)
{
    return esp_codec_dev_set_out_mute(play_dev_handle, enable);
}
