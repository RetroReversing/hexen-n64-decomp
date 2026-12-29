#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *gDisplayListPos;
extern u8 D_80144BF4;
/* Appends display-list commands that set up fog from the global fog level: when the level is zero it only restores the default geometry mode, otherwise it sets the fog colour from the level and its fog range. */ void gfxEmitFogSetup(void) {
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xBA001402; g->words.w1 = 0x100000; }
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xFC127FFF; g->words.w1 = -0xDC8; }
    if (D_80144BF4 == 0) {
        { Gfx *g = gDisplayListPos++; g->words.w0 = 0xB900031D; g->words.w1 = 0x0C193078; }
        { Gfx *g = gDisplayListPos++; g->words.w0 = 0xB7000000; g->words.w1 = 0x205; }
        return;
    }
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xF8000000; g->words.w1 = ((D_80144BF4 & 0xFF) << 24) | ((D_80144BF4 & 0xFF) << 16) | ((D_80144BF4 & 0xFF) << 8); }
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xBC000008; g->words.w1 = 0x7D008400; }
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xB7000000; g->words.w1 = 0x10001; }
    { Gfx *g = gDisplayListPos++; g->words.w0 = 0xB900031D; g->words.w1 = 0xC8113078; }
}

