#include "common.h"

/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149914[];

/* Returns the cluster of the current map: same lookup as getMapCluster, from the start of its mapInfo entry. */ s16 getLevelCluster(void) {
    return *(s16 *)(D_80149914 + (clampMapNumber() << 6));
}
