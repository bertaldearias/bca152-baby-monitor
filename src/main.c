
#include <stdio.h>

#include "esp_log.h"
#include "esp_err.h"

#include "microphone.h"

static const char *TAG = "BABY_MONITOR";

void app_main(void)
{
    ESP_LOGI(TAG, "================================");
    ESP_LOGI(TAG, "   BCA152 BABY MONITOR SYSTEM");
    ESP_LOGI(TAG, "================================");

    ESP_LOGI(TAG, "Starting microphone module...");

    esp_err_t result = microphone_start();

    if (result != ESP_OK) {
        ESP_LOGE(TAG, "Microphone startup failed!");
        return;
    }

    ESP_LOGI(TAG, "Baby Monitor initialized!");
}
