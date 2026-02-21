#include <string.h>

#include "ui/screens.h"
#include "images.h"
#include "fonts.h"
#include "actions.h"
#include "vars.h"
#include "styles.h"
#include "ui.h"

#include <string.h>

objects_t objects;
lv_obj_t *tick_value_change_obj;
uint32_t active_theme_index = 0;

void create_screen_main() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.main = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        // {
        //     lv_obj_t *obj = lv_image_create(parent_obj);
        //     lv_obj_set_pos(obj, 0, 0);
        //     lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
        //     lv_image_set_src(obj, &img_back_drop);
        // }
        {
            // TagHL
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.tag_hl = obj;
            lv_obj_set_pos(obj, 98, 5);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_PRESSED);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xffffffff), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_16, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "HACKHOBBY LAB");
        }
        {
            // timeHH
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.time_hh = obj;
            lv_obj_set_pos(obj, 46, 47);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_PRESSED);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "");
        }
        {
            // timeCC
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.time_cc = obj;
            lv_obj_set_pos(obj, 145, 47);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_PRESSED);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "");
        }
        {
            // timeMM
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.time_mm = obj;
            lv_obj_set_pos(obj, 175, 47);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_PRESSED);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_80, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "");
        }
        {
            // amTxt
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.am_txt = obj;
            lv_obj_set_pos(obj, 286, 72);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_15, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "");
        }
        {
            // pmTxt
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.pm_txt = obj;
            lv_obj_set_pos(obj, 286, 89);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_obj_set_style_text_font(obj, &ui_font_quantico_15, LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_obj_set_style_text_color(obj, lv_color_hex(0xff5d5d5d), LV_PART_MAIN | LV_STATE_DEFAULT);
            lv_label_set_text(obj, "");
        }
    }
        lv_scr_load(obj);

    tick_screen_main();
}

void delete_screen_main() {
    lv_obj_delete(objects.main);
    objects.main = 0;
    objects.tag_hl = 0;
    objects.time_hh = 0;
    objects.time_cc = 0;
    objects.time_mm = 0;
    objects.am_txt = 0;
    objects.pm_txt = 0;
}

void tick_screen_main() {
    {
        const char *new_val = get_var_time_hh();
        const char *cur_val = lv_label_get_text(objects.time_hh);
        if (strcmp(new_val, cur_val) != 0) {
            tick_value_change_obj = objects.time_hh;
            lv_label_set_text(objects.time_hh, new_val);
            tick_value_change_obj = NULL;
        }
    }
    {
        const char *new_val = get_var_time_cc();
        const char *cur_val = lv_label_get_text(objects.time_cc);
        if (strcmp(new_val, cur_val) != 0) {
            tick_value_change_obj = objects.time_cc;
            lv_label_set_text(objects.time_cc, new_val);
            tick_value_change_obj = NULL;
        }
    }
    {
        const char *new_val = get_var_time_mm();
        const char *cur_val = lv_label_get_text(objects.time_mm);
        if (strcmp(new_val, cur_val) != 0) {
            tick_value_change_obj = objects.time_mm;
            lv_label_set_text(objects.time_mm, new_val);
            tick_value_change_obj = NULL;
        }
    }
    {
        const char *new_val = get_var_am();
        const char *cur_val = lv_label_get_text(objects.am_txt);
        if (strcmp(new_val, cur_val) != 0) {
            tick_value_change_obj = objects.am_txt;
            lv_label_set_text(objects.am_txt, new_val);
            tick_value_change_obj = NULL;
        }
    }
    {
        const char *new_val = get_var_pm();
        const char *cur_val = lv_label_get_text(objects.pm_txt);
        if (strcmp(new_val, cur_val) != 0) {
            tick_value_change_obj = objects.pm_txt;
            lv_label_set_text(objects.pm_txt, new_val);
            tick_value_change_obj = NULL;
        }
    }
}



typedef void (*create_screen_func_t)();
create_screen_func_t create_screen_funcs[] = {
    create_screen_main,
};
void create_screen(int screen_index) {
    create_screen_funcs[screen_index]();
}
void create_screen_by_id(enum ScreensEnum screenId) {
    create_screen_funcs[screenId - 1]();
}

typedef void (*delete_screen_func_t)();
delete_screen_func_t delete_screen_funcs[] = {
    delete_screen_main,
};
void delete_screen(int screen_index) {
    delete_screen_funcs[screen_index]();
}
void delete_screen_by_id(enum ScreensEnum screenId) {
    delete_screen_funcs[screenId - 1]();
}

typedef void (*tick_screen_func_t)();
tick_screen_func_t tick_screen_funcs[] = {
    tick_screen_main,
};
void tick_screen(int screen_index) {
    tick_screen_funcs[screen_index]();
}
void tick_screen_by_id(enum ScreensEnum screenId) {
    tick_screen_funcs[screenId - 1]();
}

void create_screens() {
    lv_disp_t *dispp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(dispp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), false, LV_FONT_DEFAULT);
    lv_disp_set_theme(dispp, theme);
    
    create_screen_main();
}
