#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 flatNumForName(s32);
s32 byteSwap32(s32);
s32 findSectorFromTag(s32, s32);
extern s32 *acsCurrentIp;
extern s32 *acsSequenceNames;
extern u8 *sectors;

/* ACS SetFloorTexture: reads a big-endian tag and flat-name index from the script, then sets the floor flat of every sector with that tag. */ /* ACS SetFloorTexture: reads a big-endian tag and flat-name index from the script, then sets the floor flat of every sector with that tag. */ s32 acsSetFloorTexture(void) {
    s32 rawTag;
    s32 rawNameIndex;
    s32 tag;
    s32 nameIndex;
    s32 flatNum;
    s32 sectorNum;
    s32 nextSectorNum;

    rawTag = *acsCurrentIp;
    acsCurrentIp += 1;
    tag = byteSwap32(rawTag);
    rawNameIndex = *acsCurrentIp;
    acsCurrentIp += 1;
    nameIndex = byteSwap32(rawNameIndex);
    flatNum = flatNumForName(acsSequenceNames[nameIndex]);
    sectorNum = findSectorFromTag(tag, -1);
    while (sectorNum >= 0) {
        *(s16 *)(sectors + sectorNum * 0x54 + 8) = (s16) flatNum;
        nextSectorNum = findSectorFromTag(tag, sectorNum);
        sectorNum = nextSectorNum;
    }
    return 0;
}
