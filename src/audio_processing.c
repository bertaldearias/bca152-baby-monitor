
#include "audio_processing.h"

/**
 * INMP441 provides 24-bit audio data
 * inside a 32-bit I2S sample.
 *
 * Convert the upper 16 bits into PCM format.
 */
size_t audio_processing_convert(
    const int32_t *input,
    int16_t *output,
    size_t sample_count
)
{
    if (input == NULL || output == NULL) {
        return 0;
    }

    for (size_t i = 0; i < sample_count; i++) {

        output[i] = (int16_t)(input[i] / 65536);
    }

    return sample_count;
}

/**
 * Calculate maximum absolute PCM amplitude.
 */
uint16_t audio_processing_get_peak(
    const int16_t *samples,
    size_t sample_count
)
{
    if (samples == NULL) {
        return 0;
    }

    uint16_t peak = 0;

    for (size_t i = 0; i < sample_count; i++) {

        int32_t value = samples[i];

        uint32_t magnitude =
            (value < 0) ? (uint32_t)(-value) : (uint32_t)value;

        if (magnitude > peak) {
            peak = (uint16_t)magnitude;
        }
    }

    return peak;
}
