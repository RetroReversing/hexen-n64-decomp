#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149936[];

/* Returns a 16-bit field of the current map's mapInfoEntries entry, used as the sky number (lightning sets the alternate sky from it). */ s16 getMapSkyNum(void) {
    return *(s16 *)(D_80149936 + (clampMapNumber() << 6));
}

