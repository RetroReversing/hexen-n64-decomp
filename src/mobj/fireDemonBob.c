#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void explodeMobj();
extern s32 fireDemonWeaveTable[];

/* Calls explodeMobj, then moves the mobj's z by the next fireDemonWeaveTable step and advances the 64-entry index kept in special2. */ void fireDemonBob(s32 *mobj) {
    s32 bobIndex;

    explodeMobj();
    bobIndex = mobj[0x17];
    mobj[5] += fireDemonWeaveTable[bobIndex] >> 4;
    mobj[0x17] = (bobIndex + 1) & 0x3F;
}

