#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149944[];

/* Returns the s16 at offset 0x34 of the current map's 0x40-byte mapInfoEntries entry. */ s16 getMapInfoField34(void) {
    return *(s16 *)(D_80149944 + (clampMapNumber() << 6));
}

