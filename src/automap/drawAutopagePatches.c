#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 cacheLump(void *, s32);
void drawPatchAt(s32, s32, s32);
extern s32 autopageLumpName;
extern s32 autopageLumpName2;

/* Draws the AUTOPAGE patch at two fixed screen positions. The argument is unused. */
void drawAutopagePatches(s32 unused) {
    s32 patch;

    patch = cacheLump(&autopageLumpName, 0x62);
    drawPatchAt(0xA0, 0x96, patch);
    patch = cacheLump(&autopageLumpName2, 0x62);
    drawPatchAt(0xA0, 0x12C, patch);
}

