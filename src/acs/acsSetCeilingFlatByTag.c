#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 flatNumForName(s32);
s32 acsPopValue();
s32 findSectorFromTag(s32, s32);
extern u8 *sectors;
extern s32 *acsSequenceNames;

/* ACS helper: pops a flat name index and a sector tag, then sets the ceiling flat of every sector with that tag. */ s32 acsSetCeilingFlatByTag(void) {
    s32 flatNum;
    s32 tag;
    s32 firstSector;
    s32 nextSector;
    s32 currentSector;
    s32 nameIndex;

    nameIndex = acsPopValue();
    flatNum = flatNumForName(acsSequenceNames[nameIndex]);
    tag = acsPopValue();
    firstSector = findSectorFromTag(tag, -1);
    currentSector = firstSector;
    if (firstSector >= 0) {
        do {
            *(s16 *)(sectors + (currentSector * 0x54) + 0xA) = (s16) flatNum;
            nextSector = findSectorFromTag(tag, currentSector);
            currentSector = nextSector;
        } while (nextSector >= 0);
    }
    return 0;
}

