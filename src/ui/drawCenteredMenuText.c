#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void drawMenuText(char *, s32, s32);
s32 measureGlyphText(char *);
extern s32 menuCharSpacing;

/* Draws a line of menu text centered on the 320-pixel screen (centre x = 160) at row y. */
void drawCenteredMenuText(char *text, s32 y) {
    s32 width;

    menuCharSpacing = 0;
    width = measureGlyphText(text);
    drawMenuText(text, 0xA0 - width / 2, y);
}
