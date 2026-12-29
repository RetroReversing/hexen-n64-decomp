#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void lzhufRefillInput();
s32 dmaRomToRam();
s32 lzhufDecode();
s32 clearMemory();
s32 osInvalDCache();
s32 osInvalICache();
s32 osWritebackDCache();
extern char D_20FF0[];
extern char musBankRomStart[];
extern char D_7B31F0[];
extern s32 *lumpReadPtr;
extern u8 lzhufInputChunk[];
extern char gTriBatches[];
extern char rspYieldData[];
extern char D_803D1A80[];
extern char D_803D1F70[];
extern s32 resetTriBatches;
extern s32 playIntroSequence;

/* Boot loader: writes back and invalidates the caches for the game-code region, decompresses it with LZHUF from the ROM, then clears the trailing BSS-like regions and copies the data segment. */ void loadGameSegments(void) {
    s32 sp24;
    s32 sp18;
    s32 temp_a1;

    temp_a1 = sp24 + 0xF;
    sp18 = temp_a1;
    osWritebackDCache(&resetTriBatches, temp_a1, sp24);
    osInvalICache(&resetTriBatches, temp_a1);
    osInvalDCache(&resetTriBatches, temp_a1);
    lumpReadPtr = D_7B31F0;
    lzhufRefillInput();
    sp24 = *(s32 *) lzhufInputChunk;
    lzhufDecode(0, &resetTriBatches, sp24);
    clearMemory(gTriBatches, 0, rspYieldData - (s32) &gTriBatches);
    dmaRomToRam(D_20FF0, &playIntroSequence, musBankRomStart - (s32) &D_20FF0);
    clearMemory(D_803D1A80, 0, D_803D1F70 - (s32) &D_803D1A80);
}

