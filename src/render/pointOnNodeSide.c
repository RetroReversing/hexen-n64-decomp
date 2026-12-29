#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 x, y, dx, dy; } hx_divl_t;
/* Tells which side of a BSP partition line (x, y in fixed point) a point is on: returns 0 for the front, 1 for the back. */ s32 pointOnNodeSide(s32 x, s32 y, hx_divl_t *line) {
    float dx, dy, left, right;

    if (!line->dx) {
        if (x <= line->x << 16) {
            return line->dy > 0;
        }
        return line->dy < 0;
    }
    if (!line->dy) {
        if (y <= line->y << 16) {
            return line->dx < 0;
        }
        return line->dx > 0;
    }
    dx = x - (line->x << 16);
    dy = y - (line->y << 16);
    left = (float) (line->dy << 16) * dx;
    right = (float) (line->dx << 16) * dy;
    if (right < left) {
        return 0;
    }
    return 1;
}

