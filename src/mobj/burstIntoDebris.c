#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
extern s32 rndIndex;
extern u8 pRandomTable[];
extern s16 projectileTypeTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s32);
s32 setMobjState(mobj_t *, s16);
void startSound(mobj_t *, s32);
void removeMobj(mobj_t *);
/* Breaks the actor apart: spawns ten debris mobjs with random offsets and upward velocity, an optional projectile from args[0], plays a sound and removes the actor. */ void burstIntoDebris(mobj_t *actor) {
    mobj_t *mo;
    s32 i;

    for (i = 0; i < 10; i++) {
        mo = spawnMobj(actor->x + ((P_Random() - 128) << 12), actor->y + ((P_Random() - 128) << 12),
                           actor->z + (P_Random() * actor->height) / 256, 0xC8);
        if (mo) {
            setMobjState(mo, mo->info->spawnstate + i);
            mo->momz = ((P_Random() & 7) << 16) + (5 << 16);
            mo->momx = (P_Random() - P_Random()) << 10;
            mo->momy = (P_Random() - P_Random()) << 10;
        }
    }
    if (actor->args[0]) {
        spawnMobj(actor->x, actor->y, actor->z, projectileTypeTable[actor->args[0]]);
    }
    if (mo) {
        startSound(mo, 0xD0);
    }
    removeMobj(actor);
}

