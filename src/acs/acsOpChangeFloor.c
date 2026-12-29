#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 flatNumForName(s32);
s32 byteSwap32(s32);
s32 findSectorFromTag(s32, s32);
extern s32 *acsCurrentIp;
extern s32 *acsSequenceNames;
extern u8 *sectors;

/* ACS opcode: reads a tag and a flat-name index from the bytecode, then sets the floor texture of every sector with that tag. */
s32 acsOpChangeFloor(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 tag;
    s32 nameIdx;
    s32 flatNum;
    s32 sectorNum;
    s32 temp_v0_2;

    temp_a0 = *acsCurrentIp;
    acsCurrentIp += 1;
    tag = byteSwap32(temp_a0);
    temp_a0_2 = *acsCurrentIp;
    acsCurrentIp += 1;
    nameIdx = byteSwap32(temp_a0_2);
    flatNum = flatNumForName(acsSequenceNames[nameIdx]);
    sectorNum = findSectorFromTag(tag, -1);
    while (sectorNum >= 0) {
        *(s16 *)(sectors + sectorNum * 0x54 + 0xA) = (s16) flatNum;
        temp_v0_2 = findSectorFromTag(tag, sectorNum);
        sectorNum = temp_v0_2;
    }
    return 0;
}
