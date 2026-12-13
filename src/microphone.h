
#ifndef MICROPHONE_H
#define MICROPHONE_H

#include "esp_err.h"

/**
 * @brief Initialize the INMP441 microphone and start audio capture.
 *
 * @return ESP_OK if successful.
 */
esp_err_t microphone_start(void);

#endif
