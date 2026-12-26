#include "common.h"

s32 clampMapNumber();
extern char mapInfo[];

/* Returns the cluster number stored at the start of the current map's 0x40-byte mapInfo entry. */ s16 getMapCluster(void) {
    return *(s16 *)(mapInfo + (clampMapNumber() << 6));
}
