#include "lvgl.h"
#include "st7789.h"
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"


lv_obj_t *clock_label;
SemaphoreHandle_t xGuiSemaphore;

static void gui_task(void *arg) {
    lv_init();

    lv_display_t *display = lv_display_create(MY_DISP_HOR_RES, MY_DISP_VER_RES);

    static lv_color_t buf1[DISP_BUF_SIZE / 10]; 
    static lv_color_t buf2[DISP_BUF_SIZE / 10]; 
    lv_display_set_buffers(display, buf1, buf2, sizeof(buf1), LV_DISPLAY_RENDER_MODE_PARTIAL); 

    lv_display_set_flush_cb(display, st7789_flush);

    /* Set background color to black */
    lv_obj_set_style_bg_color(lv_scr_act(), lv_color_hex(0x000000), LV_PART_MAIN);  // Set black background

    /* Create a label for the clock */
    clock_label = lv_label_create(lv_scr_act());
    lv_label_set_text(clock_label, "10:30 PM");  
    lv_obj_align(clock_label, LV_ALIGN_CENTER, 0, 0); 

    /* Set font size and color (orange) */
    static lv_style_t style;
    lv_style_init(&style);
    lv_style_set_text_font(&style, &lv_font_montserrat_32);  // Increase font size. Font can be enabled from configuration menu
    lv_style_set_text_color(&style, lv_color_hex(0xFFA500)); // Set orange color for font
    lv_obj_add_style(clock_label, &style, 0); 

    while (1) {
        vTaskDelay(10 / portTICK_PERIOD_MS);
        if (pdTRUE == xSemaphoreTake(xGuiSemaphore, 50 / portTICK_PERIOD_MS)) {
            lv_task_handler();
            xSemaphoreGive(xGuiSemaphore);
        }
    }
}
void app_main(void) {
    xGuiSemaphore = xSemaphoreCreateMutex();

    spi_display_init();
    st7789_init();

    xTaskCreatePinnedToCore(gui_task, "gui", 18 * 1024, NULL, 5, NULL, 1);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
}
