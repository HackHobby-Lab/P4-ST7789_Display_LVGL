# idf_component_register(SRCS "DemoGUI.c" "main.c" "ui/ui.h" "ui/ui.c" "ui/style.c"
#                        INCLUDE_DIRS "."
#                        REQUIRES lvgl st7789)

# file(GLOB UI_SOURCES "ui/*.c")

idf_component_register(
    SRCS "main.c" "ui/ui.c" "ui/styles.c" "ui/screens.c"  "ui/images.c" "ui/fonts/ui_font_quantico_16.c" "ui/fonts/ui_font_quantico_15.c" "ui/fonts/ui_font_quantico_80.c" "ui/images/ui_image_back_drop.c"
    INCLUDE_DIRS "." "ui"
    REQUIRES lvgl st7789
)