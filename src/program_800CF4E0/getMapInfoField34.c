#include "common.h"

/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149944[];

/* Returns the s16 at offset 0x34 of the current map's 0x40-byte mapInfo entry. */ s16 getMapInfoField34(void) {
    return *(s16 *)(D_80149944 + (clampMapNumber() << 6));
}
