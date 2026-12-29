#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 pRandomIndex;
extern u8 pRandomTable[];
/* Returns the next value from the 256-entry pRandomTable, advancing pRandomIndex. */ s32 pRandom(void) {
    pRandomIndex = (pRandomIndex + 1) & 0xFF;
    return pRandomTable[pRandomIndex];
}

