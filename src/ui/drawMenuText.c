#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 drawPatchString();
extern s16 glyphLumpBase;
extern s32 menuCharSpacing;

/* Draws text with the menu glyph font at x, y, with no extra spacing between characters. */
void drawMenuText(s32 text, s32 x, s32 y) {
    menuCharSpacing = 0;
    drawPatchString(text, x, y, glyphLumpBase, 8);
}

