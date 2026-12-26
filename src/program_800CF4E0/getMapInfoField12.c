#include "common.h"

s32 clampMapNumber();
extern char mapInfoBase[];

/* Returns the s16 at offset 0x12 of a map's 0x40-byte mapInfo entry, clamping the map number to a valid map. */
s16 getMapInfoField12(s32 mapNum) {
    return *(s16 *)(mapInfoBase + 0x12 + (clampMapNumber(mapNum) << 6));
}
