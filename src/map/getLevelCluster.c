#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149914[];

/* Returns the cluster of the current map: same lookup as getMapCluster, from the start of its mapInfoEntries entry. */ s16 getLevelCluster(void) {
    return *(s16 *)(D_80149914 + (clampMapNumber() << 6));
}

