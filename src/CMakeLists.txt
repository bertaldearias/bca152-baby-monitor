
idf_component_register(
    SRCS
        "main.c"
        "microphone.c"
        "audio_processing.c"

    INCLUDE_DIRS
        "."

    REQUIRES
        esp_driver_i2s
)
