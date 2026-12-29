#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void drawPatchAt(s32, s32, s32);
s32 cacheLumpNum(s32, s32);
extern s16 D_8014908E;
extern s16 D_80149094;
extern s32 viewportLayout;

/* Draws a number of up to three digits at x, y from the digit lump set; in the multi-player split layouts, with y below the top, it offsets the digits and widens their spacing. */ /* Draws a number of up to three digits at x, y from the digit lump set, using the smaller spacing and offset for the split-screen layouts. */ void drawNumberPatch(s32 num, s32 x, s32 y) {
    s16 digitLump;
    s32 digitSpacing;

    if (num > 0) {
        digitLump = D_80149094;
        digitSpacing = 4;
        if ((viewportLayout >= 3) && (y > 0)) {
            digitLump = D_8014908E;
            x -= 8;
            y -= 6;
            digitSpacing = 10;
        }
        if (y < 0) {
            y = -y;
        }
        if (num >= 1000) {
            num = num % 1000;
        }
        if (num >= 100) {
            drawPatchAt(x, y, cacheLumpNum((num / 100) + digitLump, 0x62));
            drawPatchAt(x + digitSpacing, y, cacheLumpNum(((s32) (num % 100) / 10) + digitLump, 0x62));
        } else if (num >= 10) {
            drawPatchAt(x + digitSpacing, y, cacheLumpNum((num / 10) + digitLump, 0x62));
        }
        drawPatchAt((digitSpacing * 2) + x, y, cacheLumpNum(digitLump + (num % 10), 0x62));
    }
}

