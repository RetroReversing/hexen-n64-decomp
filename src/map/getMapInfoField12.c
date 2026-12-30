#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 clampMapNumber();
extern char mapInfoBase[];

/* Returns the s16 at offset 0x12 of a map's 0x40-byte mapInfoEntries entry, clamping the map number to a valid map. */
s16 getMapInfoField12(s32 mapNum) {
    return *(s16 *)(mapInfoBase + 0x12 + (clampMapNumber(mapNum) << 6));
}

