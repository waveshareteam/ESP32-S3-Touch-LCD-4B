#include <stdio.h>
#include <cstdlib>
#include <cstring>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_check.h"
#include "driver/i2c_master.h"
#include "esp_board_manager.h"
#include "esp_board_periph.h"
#include "gen_board_device_custom.h"

#define TAG "main"
#define I2C_MASTER_TIMEOUT_MS 1000

static i2c_master_dev_handle_t pmu_dev_handle = nullptr;

extern esp_err_t pmu_init();
extern void pmu_isr_handler();

static esp_err_t i2c_init()
{
    void *config = nullptr;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("axp2101_power_manager", &config),
                        TAG, "Missing AXP2101 config");
    auto *pmu = static_cast<const dev_custom_axp2101_power_manager_config_t *>(config);
    void *bus = nullptr;
    ESP_RETURN_ON_ERROR(esp_board_periph_ref_handle(pmu->peripheral_name, &bus),
                        TAG, "Cannot acquire PMU bus");

    i2c_device_config_t device = {};
    device.dev_addr_length = I2C_ADDR_BIT_LEN_7;
    device.device_address = pmu->address;
    device.scl_speed_hz = pmu->frequency;
    esp_err_t ret = i2c_master_bus_add_device(static_cast<i2c_master_bus_handle_t>(bus),
                                              &device, &pmu_dev_handle);
    if (ret != ESP_OK) {
        esp_board_periph_unref_handle(pmu->peripheral_name);
    }
    return ret;
}

// PMU read function using new API
int pmu_register_read(uint8_t devAddr, uint8_t regAddr, uint8_t *data, uint8_t len) {
    if (pmu_dev_handle == NULL || (len > 0 && data == NULL)) {
        ESP_LOGE(TAG, "PMU read called before initialization or with invalid data");
        return -1;
    }
    esp_err_t ret = i2c_master_transmit_receive(pmu_dev_handle, &regAddr, 1, data, len, I2C_MASTER_TIMEOUT_MS);
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "PMU READ FAILED!");
        return -1;
    }
    return 0;
}

// PMU write function using new API
int pmu_register_write_byte(uint8_t devAddr, uint8_t regAddr, uint8_t *data, uint8_t len) {
    if (pmu_dev_handle == NULL || (len > 0 && data == NULL)) {
        ESP_LOGE(TAG, "PMU write called before initialization or with invalid data");
        return -1;
    }
    uint8_t *buffer = (uint8_t *)std::malloc(len + 1);
    if (!buffer) return -1;
    buffer[0] = regAddr;
    memcpy(&buffer[1], data, len);

    esp_err_t ret = i2c_master_transmit(pmu_dev_handle, buffer, len + 1, I2C_MASTER_TIMEOUT_MS);
    std::free(buffer);

    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "PMU WRITE FAILED!");
        return -1;
    }
    return 0;
}

// PMU event task
static void pmu_hander_task(void *args) {
    while (1) {
        pmu_isr_handler();
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

extern "C" void app_main(void) {
    ESP_ERROR_CHECK(esp_board_manager_prepare());
    ESP_ERROR_CHECK(i2c_init());
    ESP_LOGI(TAG, "I2C initialized successfully");

    ESP_ERROR_CHECK(pmu_init());

    xTaskCreate(pmu_hander_task, "App/pwr", 4 * 1024, NULL, 10, NULL);
}
