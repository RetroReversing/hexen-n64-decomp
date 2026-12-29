#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void drawAutomapMarker(void *, s32, s32, s32, s32, s32, s32);
extern u8 thingMarkerShape[];
extern s32 numSectors;
extern u8 sectors[];

/* Draws a marker at every map thing in every sector, for the automap's cheat view. */ void drawAutomapThings(s32 arg0, s32 arg1) {
    s32 sectorIdx;
    u8 *thing;

    sectorIdx = 0;
    if (numSectors > 0) {
        do {
            thing = *(u8 **)(*(u8 **)sectors + sectorIdx * 0x54 + 0x44);
            if (thing != NULL) {
                do {
                    drawAutomapMarker(thingMarkerShape, 3, 0x100000, *(s32 *)(thing + 0x20), 3, *(s32 *)(thing + 0xC), *(s32 *)(thing + 0x10));
                    thing = *(u8 **)(thing + 0x18);
                } while (thing != NULL);
            }
            sectorIdx += 1;
        } while (sectorIdx < numSectors);
    }
}
