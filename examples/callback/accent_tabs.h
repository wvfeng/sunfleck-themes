#pragma once
#include <sunfleck/ui.h>
static inline uint32_t accent_tabs(ui_draw_context* draw, const ui_dock_paint* part, void* context)
{
    (void)context;
    if (part->part != UI_DOCK_PART_TAB) { return 0; }
    ui_draw_fill(draw, part->bounds, part->background, 255, 4 * part->dpi / 96);
    ui_rect line = part->bounds; line.y += line.height - 3; line.height = 3;
    ui_draw_fill(draw, line, 0xd4a373, 255, 0);
    ui_draw_text(draw, part->bounds, part->title, part->foreground);
    return 1;
}
