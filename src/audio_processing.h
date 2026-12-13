
#ifndef AUDIO_PROCESSING_H
#define AUDIO_PROCESSING_H

#include <stddef.h>
#include <stdint.h>

/**
 * Convert raw 32-bit I2S samples into signed 16-bit PCM.
 *
 * @param input Raw microphone samples.
 * @param output Destination PCM buffer.
 * @param sample_count Number of input samples.
 * @return Number of converted samples.
 */
size_t audio_processing_convert(
    const int32_t *input,
    int16_t *output,
    size_t sample_count
);

/**
 * Calculate the peak amplitude of PCM samples.
 *
 * @param samples PCM audio buffer.
 * @param sample_count Number of samples.
 * @return Maximum absolute amplitude.
 */
uint16_t audio_processing_get_peak(
    const int16_t *samples,
    size_t sample_count
);

#endif
