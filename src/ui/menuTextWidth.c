#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 glyphTextWidth();
extern s16 fontFirstLump;
extern s32 menuCharSpacing;

/* Pixel width of a menu string: sets the menu letter spacing to -1 and measures with glyphTextWidth, using 5 for spaces. */
s32 menuTextWidth(u8 *text) {
    menuCharSpacing = -1;
    return glyphTextWidth(text, fontFirstLump, 5);
}

