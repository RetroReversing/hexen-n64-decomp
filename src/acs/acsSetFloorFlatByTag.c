#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 flatNumForName(s32);
s32 acsPopValue();
s32 findSectorFromTag(s32, s32);
extern u8 *sectors;
extern s32 *acsSequenceNames;

/* ACS action: pops a flat name index and a sector tag, then sets the floor flat of every sector with that tag. */
s32 acsSetFloorFlatByTag(void)
{
    s32 nameIndex;
    s32 flatNum;
    s32 tag;
    s32 sectorIndex;

    nameIndex = acsPopValue();
    flatNum = flatNumForName(acsSequenceNames[nameIndex]);
    tag = acsPopValue();
    sectorIndex = findSectorFromTag(tag, -1);
    if (sectorIndex >= 0)
    {
        do
        {
            *(s16 *)(sectors + (sectorIndex * 0x54) + 8) = (s16)flatNum;
            sectorIndex = findSectorFromTag(tag, sectorIndex);
        } while (sectorIndex >= 0);
    }
    return 0;
}
