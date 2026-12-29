#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 width; s16 height; } hx_patch_t;
extern s32 numberLumpBase;
hx_patch_t *cacheLumpNum(s32, s32);
void drawStatusPatch(s32, s32, hx_patch_t *);
/* Draws a status bar count of up to three digits starting at x,y, in 12-pixel digit cells; values above 99 show the hundreds digit. */ /* Draws a status bar count of up to three digits at x,y, right-aligned in 12-pixel digit cells; values above 99 show the hundreds digit. */ void drawStatusCount(s32 value, s32 x, s32 y) {
    s32 pad;
    hx_patch_t *patch;
    s32 origValue;
    s32 digitX;

    origValue = value;
    if (value < 0) {
        value = 0;
    }
    if (value > 99) {
        patch = cacheLumpNum(value / 100 + numberLumpBase, 0x62);
        drawStatusPatch(x - patch->width / 2 + 6, y, patch);
    }
    value = value % 100;
    digitX = x + 12;
    if (value > 9 || origValue > 99) {
        patch = cacheLumpNum(value / 10 + numberLumpBase, 0x62);
        drawStatusPatch(digitX - patch->width / 2 + 6, y, patch);
    }
    value = value % 10;
    digitX += 12;
    patch = cacheLumpNum(numberLumpBase + value, 0x62);
    drawStatusPatch(digitX - patch->width / 2 + 6, y, patch);
}

