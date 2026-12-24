idf_component_register(SRCS "board_display.c"
                       INCLUDE_DIRS "include"
                       REQUIRES esp_lvgl_port
                       PRIV_REQUIRES esp_board_manager)
