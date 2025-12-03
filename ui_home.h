#ifndef UI_HOME_H
#define UI_HOME_H

#include "lvgl.h"

void ui_home_init(void);
void ui_update_temperature(float value);
void ui_update_humidity(float value);
void ui_update_pressure(float value);
void ui_update_aqi(int value);

#endif // UI_HOME_H