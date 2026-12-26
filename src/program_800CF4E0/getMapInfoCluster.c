#include "common.h"

s32 clampMapNumber();
extern char mapInfoBase[];

/* Returns the cluster number stored at the start of a map's 0x40-byte mapInfo entry. */
s16 getMapInfoCluster(s32 mapNum) {
    return *(s16 *)(mapInfoBase + (clampMapNumber(mapNum) << 6));
}
