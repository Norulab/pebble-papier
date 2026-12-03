#include <pebble.h>
#include "headline.h"

static Window *window;
static Layer *page;
static struct tm minute;

static void line_text(GContext *ctx, const char *text, int y, int width, GFont font) {
  graphics_draw_text(ctx, text, font, GRect(0, y, width, 28),
                     GTextOverflowModeTrailingEllipsis, GTextAlignmentCenter, NULL);
}

static void draw_time(GContext *ctx, GRect bounds, GColor ink) {
  char digits[6];
  strftime(digits, sizeof(digits), clock_is_24h_style() ? "%H:%M" : "%I:%M", &minute);
  const char *clock = (!clock_is_24h_style() && digits[0] == '0') ? digits + 1 : digits;
  const int width = bounds.size.w, height = bounds.size.h;
  const int total = strlen(clock) == 5 ? 128 : 99;
  const int left = width * (144 - total) / 288;
  const int top = (height - 33 * width / 144) / 2;
  int advance = 0;
  graphics_context_set_fill_color(ctx, ink);
  for (; *clock; ++clock) {
    const int index = *clock == ':' ? 10 : *clock - '0';
    const int columns = index == 10 ? 12 : 27;
    for (int row = 0; row < 33; ++row) {
      uint32_t bits = HEADLINE[index][row];
      for (int col = 0; col < columns;) {
        if ((bits & (1u << col)) == 0) { ++col; continue; }
        const int start = col++;
        while (col < columns && (bits & (1u << col))) ++col;
        const int x = (advance + start) * width / 144;
        const int y = row * width / 144;
        graphics_fill_rect(ctx, GRect(left + x, top + y,
          (advance + col) * width / 144 - x, (row + 1) * width / 144 - y), 0, GCornerNone);
      }
    }
    advance += columns + 2;
  }
}

static void draw_page(Layer *layer, GContext *ctx) {
  GRect b = layer_get_bounds(layer);
  int w = b.size.w, h = b.size.h;
  GColor ink = PBL_IF_COLOR_ELSE(GColorOxfordBlue, GColorBlack);
  GColor paper = PBL_IF_COLOR_ELSE(GColorPastelYellow, GColorWhite);
  GColor accent = PBL_IF_COLOR_ELSE(GColorDarkCandyAppleRed, GColorBlack);
  graphics_context_set_fill_color(ctx, paper);
  graphics_fill_rect(ctx, b, 0, GCornerNone);
  graphics_context_set_text_color(ctx, ink);
  line_text(ctx, "P A P I E R", h / 2 - w * 46 / 144, w,
            fonts_get_system_font(FONT_KEY_GOTHIC_14_BOLD));
  draw_time(ctx, b, ink);
  graphics_context_set_fill_color(ctx, accent);
  graphics_fill_rect(ctx, GRect(w * 23 / 100, h / 2 + w * 22 / 144, w * 54 / 100, 2), 0, GCornerNone);
  char date[32];
  strftime(date, sizeof(date), "%a %d %b", &minute);
  line_text(ctx, date, h / 2 + w * 25 / 144, w, fonts_get_system_font(FONT_KEY_GOTHIC_18));
}

static void on_minute(struct tm *now, TimeUnits changed) {
  minute = *now;
  layer_mark_dirty(page);
}

int main(void) {
  window = window_create();
  Layer *root = window_get_root_layer(window);
  page = layer_create(layer_get_bounds(root));
  layer_set_update_proc(page, draw_page);
  layer_add_child(root, page);
  time_t now = time(NULL);
  minute = *localtime(&now);
  tick_timer_service_subscribe(MINUTE_UNIT, on_minute);
  window_stack_push(window, true);
  app_event_loop();
  tick_timer_service_unsubscribe();
  layer_destroy(page);
  window_destroy(window);
}
