#pragma once

// Fable's weekly bar (payload `wf`, Fable's own % of its limit), drawn under
// the weekly bar in the card that shows the week. Pure: no LVGL, so it runs
// in the native unit tests.

// The bar's colour until the app sends one (`fc`, kept in NVS by
// clawd_prefs.cpp; theme_fable_hex() in theme_palette.h): the Dark theme's
// violet, at the brand accents' saturation and lightness, about 4:1 on the
// dark bar track. Each app theme has its own (`themes.rs`); it travels
// apart from `th` so the palette stays the eleven colours older firmware
// accepts.
#define FABLE_COLOR_DEFAULT 0x9775c7

// The week's bar and Fable's share the room of one bar (layout.cpp's bar_y
// and bar_h): the week on top, Fable under it, `gap` px apart. The week
// takes the odd pixel.
struct FableSplit { int week_height, fable_y, fable_height; };

static inline FableSplit fable_split(int bar_y, int bar_h) {
    const int gap = bar_h >= 20 ? 4 : 2;
    const int week_height = (bar_h - gap + 1) / 2;
    return { week_height, bar_y + week_height + gap, bar_h - gap - week_height };
}
