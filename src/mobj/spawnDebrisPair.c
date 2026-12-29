#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *spawnMobj();
extern u8 pRandomTable[];
extern s32 rndIndex;

/* Spawns two debris mobjs (types 0x161 and 0x162) at the source's position, each with random x/y momentum and a random upward z momentum from pRandomTable. */ void spawnDebrisPair(void *source) {
    s32 rndIdxA;
    s32 temp_v1_2;
    
    s32 rndIdxB;
    
    
    void *debrisA;
    void *debrisB;

    debrisA = spawnMobj(*(s32 *)((u8 *)source + 0xC), *(s32 *)((u8 *)source + 0x10), *(s32 *)((u8 *)source + 0x14), 0x161);
    if (debrisA != NULL) {
        rndIdxA = rndIndex + 1;
        rndIndex = rndIdxA;
        *(s32 *)((u8 *)debrisA + 0x40) = ((s32) pRandomTable[rndIdxA & 0xFF] - 0x80) << 0xB;
        rndIdxA = rndIndex + 1;
        rndIndex = rndIdxA;
        *(s32 *)((u8 *)debrisA + 0x44) = ((s32) pRandomTable[rndIdxA & 0xFF] - 0x80) << 0xB;
        rndIdxA = rndIndex + 1;
        rndIndex = rndIdxA;
        *(s32 *)((u8 *)debrisA + 0x48) = ((s32) pRandomTable[rndIdxA & 0xFF] << 0xA) + 0x30000;
    }
    debrisB = spawnMobj(*(s32 *)((u8 *)source + 0xC), *(s32 *)((u8 *)source + 0x10), *(s32 *)((u8 *)source + 0x14), 0x162);
    if (debrisB != NULL) {
        rndIdxB = rndIndex + 1;
        rndIndex = rndIdxB;
        *(s32 *)((u8 *)debrisB + 0x40) = ((s32) pRandomTable[rndIdxB & 0xFF] - 0x80) << 0xB;
        rndIdxB = rndIndex + 1;
        rndIndex = rndIdxB;
        *(s32 *)((u8 *)debrisB + 0x44) = ((s32) pRandomTable[rndIdxB & 0xFF] - 0x80) << 0xB;
        rndIdxB = rndIndex + 1;
        rndIndex = rndIdxB;
        *(s32 *)((u8 *)debrisB + 0x48) = ((s32) pRandomTable[rndIdxB & 0xFF] << 0xA) + 0x30000;
    }
}

