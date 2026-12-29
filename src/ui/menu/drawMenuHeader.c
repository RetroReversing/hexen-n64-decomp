#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuHeaderFrames[];
s32 measureGlyphText(char *);
s32 getTicTime(void);
void drawMenuText(char *, s32, s32);
void func_80119880(s32, s32, s32);
/* Draws a centered menu title with an animated decoration patch on each side, cycling every 4 tics. */ void drawMenuHeader(char *text, s32 y) {
    s32 halfWidth;
    s32 framePatch;

    halfWidth = measureGlyphText(text) / 2;
    framePatch = menuHeaderFrames[(getTicTime() / 4) % 3];
    drawMenuText(text, 160 - halfWidth, y);
    halfWidth += 18;
    y += 12;
    func_80119880(160 - halfWidth, y, framePatch);
    func_80119880(halfWidth + 160, y, framePatch);
}

