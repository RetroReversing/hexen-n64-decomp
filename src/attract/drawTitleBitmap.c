#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void loadTintPaletteDl(void);
void dlLoadTintPalette(void);
s32 cacheLump(void *, s32);
void drawPatchAt(s32, s32, s32);
s32 gfxFlushTriBatches();
extern s32 titleBitmapLumpName;

/* Draws the TITLEBMP title picture full screen, between two tint palette loads and graphics flushes. */
void drawTitleBitmap(void) {
    s32 patch;

    gfxFlushTriBatches();
    loadTintPaletteDl();
    patch = cacheLump(&titleBitmapLumpName, 0x62);
    drawPatchAt(0, 0, patch);
    gfxFlushTriBatches();
    dlLoadTintPalette();
}

