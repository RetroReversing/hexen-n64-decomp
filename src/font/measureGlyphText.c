#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 glyphTextWidth();
extern s16 glyphLumpBase;
extern s32 menuCharSpacing;

/* Measures the pixel width of a menu string: clears menuCharSpacing, then sums glyph advances with an 8-unit space. */ void measureGlyphText(s32 text) {
    menuCharSpacing = 0;
    glyphTextWidth(text, glyphLumpBase, 8);
}

