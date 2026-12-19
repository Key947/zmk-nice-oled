#pragma once

#include <lvgl.h>

/*
 * Zen Maru Gothic bitmap fonts (SIL Open Font License, see src/fonts/zen/OFL.txt).
 *
 * Every weight and size is its own generated file in src/fonts/zen/, named
 *   zen_<set>_<weight>_<size>.c        set: num (0-9 : %)   sizes 8..48
 *                                           txt (ASCII)      sizes 8..32
 * CMakeLists.txt compiles ONLY the files that the Kconfig sizes and weights ask for,
 * so unused sizes and weights take no flash at all.
 *
 * Each widget has its own weight (NICE_OLED_WIDGET_<W>_FONT_WEIGHT_*), falling back to the
 * global NICE_OLED_FONT_WEIGHT_* when it is left on "GLOBAL".
 *
 * Usage (size must be a Kconfig/compile-time constant):
 *   NICE_FONT_DECLARE(NICE_FONT_W_LAYER, txt, CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE);  // file scope
 *   ... NICE_FONT(NICE_FONT_W_LAYER, txt, CONFIG_NICE_OLED_WIDGET_LAYER_FONT_SIZE) ...   // lv_font_t *
 */
#if IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_LIGHT)
#define NICE_FONT_W_GLOBAL light
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_REGULAR)
#define NICE_FONT_W_GLOBAL regular
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_BOLD)
#define NICE_FONT_W_GLOBAL bold
#elif IS_ENABLED(CONFIG_NICE_OLED_FONT_WEIGHT_BLACK)
#define NICE_FONT_W_GLOBAL black
#else
#define NICE_FONT_W_GLOBAL medium
#endif

#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_LIGHT)
#define NICE_FONT_W_BATTERY light
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_REGULAR)
#define NICE_FONT_W_BATTERY regular
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_MEDIUM)
#define NICE_FONT_W_BATTERY medium
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_BOLD)
#define NICE_FONT_W_BATTERY bold
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_BATTERY_FONT_WEIGHT_BLACK)
#define NICE_FONT_W_BATTERY black
#else
#define NICE_FONT_W_BATTERY NICE_FONT_W_GLOBAL
#endif

#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_LIGHT)
#define NICE_FONT_W_LAYER light
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_REGULAR)
#define NICE_FONT_W_LAYER regular
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_MEDIUM)
#define NICE_FONT_W_LAYER medium
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_BOLD)
#define NICE_FONT_W_LAYER bold
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_LAYER_FONT_WEIGHT_BLACK)
#define NICE_FONT_W_LAYER black
#else
#define NICE_FONT_W_LAYER NICE_FONT_W_GLOBAL
#endif

#if IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_LIGHT)
#define NICE_FONT_W_CLOCK light
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_REGULAR)
#define NICE_FONT_W_CLOCK regular
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_MEDIUM)
#define NICE_FONT_W_CLOCK medium
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_BOLD)
#define NICE_FONT_W_CLOCK bold
#elif IS_ENABLED(CONFIG_NICE_OLED_WIDGET_CLOCK_FONT_WEIGHT_BLACK)
#define NICE_FONT_W_CLOCK black
#else
#define NICE_FONT_W_CLOCK NICE_FONT_W_GLOBAL
#endif

#define NICE_FONT_CAT_(set, w, sz) zen_##set##_##w##_##sz
#define NICE_FONT_CAT(set, w, sz) NICE_FONT_CAT_(set, w, sz)
#define NICE_FONT_SYM(w, set, sz) NICE_FONT_CAT(set, w, sz)

#define NICE_FONT_DECLARE(w, set, sz) extern const lv_font_t NICE_FONT_SYM(w, set, sz)
#define NICE_FONT(w, set, sz) (&NICE_FONT_SYM(w, set, sz))
