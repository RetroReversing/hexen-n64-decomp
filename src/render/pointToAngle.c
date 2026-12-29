#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 viewX;
extern s32 viewY;
extern u32 tanToAngle[];
s32 slopeDiv(u32, u32);
/* Returns the angle from the view point to (x, y), using the tanToAngle table over the octant. */ u32 pointToAngle(s32 dx, s32 dy) {
    dx -= viewX;
    dy -= viewY;
    if (!dx && !dy) {
        return 0;
    }
    if (dx >= 0) {
        if (dy >= 0) {
            if (dx > dy) {
                return tanToAngle[slopeDiv(dy, dx)];
            } else {
                return 0x40000000 - 1 - tanToAngle[slopeDiv(dx, dy)];
            }
        } else {
            dy = -dy;
            if (dx > dy) {
                return -tanToAngle[slopeDiv(dy, dx)];
            } else {
                return 0xC0000000 + tanToAngle[slopeDiv(dx, dy)];
            }
        }
    } else {
        dx = -dx;
        if (dy >= 0) {
            if (dx > dy) {
                return 0x80000000 - 1 - tanToAngle[slopeDiv(dy, dx)];
            } else {
                return 0x40000000 + tanToAngle[slopeDiv(dx, dy)];
            }
        } else {
            dy = -dy;
            if (dx > dy) {
                return 0x80000000 + tanToAngle[slopeDiv(dy, dx)];
            } else {
                return 0xC0000000 - 1 - tanToAngle[slopeDiv(dx, dy)];
            }
        }
    }
}

