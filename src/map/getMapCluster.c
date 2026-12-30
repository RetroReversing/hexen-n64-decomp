#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 clampMapNumber();
extern char mapInfoEntries[];

/* Returns the cluster number stored at the start of the current map's 0x40-byte mapInfoEntries entry. */ s16 getMapCluster(void) {
    return *(s16 *)(mapInfoEntries + (clampMapNumber() << 6));
}

