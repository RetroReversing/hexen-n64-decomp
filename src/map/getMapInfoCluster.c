#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 clampMapNumber();
extern char mapInfoBase[];

/* Returns the cluster number stored at the start of a map's 0x40-byte mapInfoEntries entry. */
s16 getMapInfoCluster(s32 mapNum) {
    return *(s16 *)(mapInfoBase + (clampMapNumber(mapNum) << 6));
}

