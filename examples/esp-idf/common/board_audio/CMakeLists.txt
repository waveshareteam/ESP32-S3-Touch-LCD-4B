idf_component_register(SRCS "src/board_audio.c"
                       INCLUDE_DIRS "include"
                       REQUIRES esp_driver_i2s
                       PRIV_REQUIRES esp_board_manager)
