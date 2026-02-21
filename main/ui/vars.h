#ifndef EEZ_LVGL_UI_VARS_H
#define EEZ_LVGL_UI_VARS_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// enum declarations
enum FlowGlobalVariables {
    FLOW_GLOBAL_VARIABLE_TIME_CC = 0,
    FLOW_GLOBAL_VARIABLE_AM = 1,
    FLOW_GLOBAL_VARIABLE_PM = 2,
    FLOW_GLOBAL_VARIABLE_TIME_HH = 3,
    FLOW_GLOBAL_VARIABLE_TIME_MM = 4
};

// Native global variable getters/setters
// All getters now return string representations for LVGL

extern char *get_var_time_cc();
extern void set_var_time_cc(bool value);

extern char *get_var_am();
extern void set_var_am(bool value);

extern char *get_var_pm();
extern void set_var_pm(bool value);

extern char *get_var_time_hh();
extern void set_var_time_hh(int32_t value);

extern char *get_var_time_mm();
extern void set_var_time_mm(int32_t value);

#ifdef __cplusplus
}
#endif

#endif /* EEZ_LVGL_UI_VARS_H */
