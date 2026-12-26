#include "common.h"

/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char mapInfoRecords[];

/* Returns the s16 at offset 2 of the current map's 0x40-byte mapInfo entry. */ s16 getMapInfoField2(void) {
    return *(s16 *)(mapInfoRecords + (clampMapNumber() << 6));
}
