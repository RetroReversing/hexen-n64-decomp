#include "common.h"

/* identical to getMapCluster (matched), with its names changed by decompdecomp */
s32 clampMapNumber();
extern char D_80149946[];

/* Returns the s16 at offset 0x36 of the current map's 0x40-byte mapInfo entry. */ /* Returns the s16 at offset 6 of the current map's 0x40-byte mapInfo entry. */ s16 getMapInfoField36(void) {
    return *(s16 *)(D_80149946 + (clampMapNumber() << 6));
}
