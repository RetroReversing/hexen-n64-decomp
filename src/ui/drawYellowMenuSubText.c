#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void drawPatchString(u8 *text, s32 x, s32 y, s16 firstLump, s32 spaceWidth);
extern s16 fontAYFirstLump;
extern s32 menuCharSpacing;

/* Draws text with the yellow menu font (font A, space width 5) at x, y, with menuCharSpacing set to -1. */
void drawYellowMenuSubText(u8 *text, s32 x, s32 y) {
    menuCharSpacing = -1;
    drawPatchString(text, x, y, fontAYFirstLump, 5);
}

