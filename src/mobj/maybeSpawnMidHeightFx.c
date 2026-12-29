#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; s32 x; s32 y; s32 z; u8 pad18[0x24]; s32 height; } mo_t;
void spawnMobj(s32, s32, s32, s32);
extern s32 rndIndex;
extern u8 pRandomTable[];
/* Roughly half the time (random table roll), spawns effect 0xB2 at the actor's position, halfway up its height. */ void maybeSpawnMidHeightFx(mo_t *actor) {
    if (pRandomTable[(++rndIndex) & 0xFF] < 0x81) {
        spawnMobj(actor->x, actor->y, actor->z + actor->height / 2, 0xB2);
    }
}

