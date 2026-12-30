#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149946[];

/* Returns the s16 at offset 0x36 of the current map's 0x40-byte mapInfoEntries entry. */ /* Returns the s16 at offset 6 of the current map's 0x40-byte mapInfoEntries entry. */ s16 getMapInfoField36(void) {
    return *(s16 *)(D_80149946 + (clampMapNumber() << 6));
}

