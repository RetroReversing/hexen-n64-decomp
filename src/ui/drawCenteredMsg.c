#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to drawCenteredMenuText (matched), with its names changed by decompdecomp */
void drawMenuSubText(s32, s32, s32);
s32 menuTextWidth(s32);
extern s32 menuCharSpacing;

/* Draws a menu message horizontally centered on the 320-pixel screen at row y. */ void drawCenteredMsg(s32 text, s32 y) {
    s32 width;
    menuCharSpacing = 0;
    width = menuTextWidth(text);
    drawMenuSubText(text, 0xA0 - width / 2, y);
}

