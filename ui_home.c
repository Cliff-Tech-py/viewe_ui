#include "ui_home.h"

// --- GLOBAL OBJECTS ---
static lv_obj_t *label_temp;
static lv_obj_t *label_hum;
static lv_obj_t *label_press;
static lv_obj_t *label_aqi;

// --- INTERNAL HELPERS ---
static void style_card(lv_obj_t *obj)
{
    lv_obj_set_style_radius(obj, 12, 0);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0x1E1E1E), 0);
    lv_obj_set_style_bg_opa(obj, LV_OPA_COVER, 0);
    lv_obj_set_style_pad_all(obj, 12, 0);
    lv_obj_set_style_shadow_width(obj, 10, 0);
    lv_obj_set_style_shadow_color(obj, lv_color_hex(0x000000), 0);
}

// --- UI INIT ---
void ui_home_init(void)
{
    lv_obj_t *scr = lv_scr_act();
    lv_obj_set_style_bg_color(scr, lv_color_hex(0x111111), 0);

    // Grid for devices
    static lv_coord_t col_dsc[] = {150, 150, LV_GRID_TEMPLATE_LAST};
    static lv_coord_t row_dsc[] = {100, 100, LV_GRID_TEMPLATE_LAST};

    lv_obj_t *grid = lv_obj_create(scr);
    lv_obj_set_size(grid, 300, 200);
    lv_obj_center(grid);
    lv_obj_set_grid_dsc_array(grid, col_dsc, row_dsc);
    lv_obj_set_style_bg_opa(grid, LV_OPA_TRANSP, 0);

    // Sensor container
    lv_obj_t *card = lv_obj_create(scr);
    style_card(card);
    lv_obj_set_size(card, 300, 80);
    lv_obj_align(card, LV_ALIGN_BOTTOM_MID, 0, -10);

    label_temp = lv_label_create(card);
    lv_label_set_text(label_temp, "Temp: --°C");
    lv_obj_align(label_temp, LV_ALIGN_TOP_LEFT, 0, 0);

    label_hum = lv_label_create(card);
    lv_label_set_text(label_hum, "Humidity: --%");
    lv_obj_align(label_hum, LV_ALIGN_TOP_RIGHT, 0, 0);

    label_press = lv_label_create(card);
    lv_label_set_text(label_press, "Pressure: ----hPa");
    lv_obj_align(label_press, LV_ALIGN_BOTTOM_LEFT, 0, 0);

    label_aqi = lv_label_create(card);
    lv_label_set_text(label_aqi, "AQI: --");
    lv_obj_align(label_aqi, LV_ALIGN_BOTTOM_RIGHT, 0, 0);
}

// --- Update Functions ---
void ui_update_temperature(float value)
{
    static char buf[32];
    lv_snprintf(buf, sizeof(buf), "Temp: %.1f°C", value);
    lv_label_set_text(label_temp, buf);
}

void ui_update_humidity(float value)
{
    static char buf[32];
    lv_snprintf(buf, sizeof(buf), "Humidity: %.1f%%", value);
    lv_label_set_text(label_hum, buf);
}

void ui_update_pressure(float value)
{
    static char buf[32];
    lv_snprintf(buf, sizeof(buf), "Pressure: %.0fhPa", value);
    lv_label_set_text(label_press, buf);
}

void ui_update_aqi(int value)
{
    static char buf[32];
    lv_snprintf(buf, sizeof(buf), "AQI: %d", value);
    lv_label_set_text(label_aqi, buf);
}
