#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *spawnMobj(s32, s32, s32, s32);
extern u8 pRandomTable[];
extern s32 rndIndex;

/* Spawns a debris mobj at the source's x/y and half its height up, gives it random x/y/z momentum from pRandomTable, and sets source as its target. */ void spawnMobjDebris(void *source) {
    s32 rndPos;
    void *debris;

    debris = spawnMobj(*(s32 *)((s8 *)source + 0xC), *(s32 *)((s8 *)source + 0x10),
                            (*(s32 *)((s8 *)source + 0x3C) >> 1) + *(s32 *)((s8 *)source + 0x14), 0x15F);
    if (debris != NULL) {
        rndPos = rndIndex + 1;
        rndIndex = rndPos;
        *(s32 *)((s8 *)debris + 0x40) = (s32)((pRandomTable[rndPos & 0xFF] - 0x80) << 0xB);
        rndPos = rndIndex + 1;
        rndIndex = rndPos;
        *(s32 *)((s8 *)debris + 0x44) = (s32)((pRandomTable[rndPos & 0xFF] - 0x80) << 0xB);
        rndPos = rndIndex + 1;
        rndIndex = rndPos;
        *(s32 *)((s8 *)debris + 0x48) = (s32)((pRandomTable[rndPos & 0xFF] << 0xA) + 0xA0000);
        *(void **)((s8 *)debris + 0x60) = source;
    }
}

