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

/* Bursts debris from a dying actor: a random spray of 3-6 debris mobjs with random
 * upward and sideways momentum, then one final debris mobj that plays a sound. */
void spawnDebrisBurst(mobj_t *actor) {
    mobj_t *debris;
    s32 i;

    for (i = (P_Random() & 3) + 3; i; i--) {
        debris = spawnMobj(actor->x, actor->y, actor->z, 0xB1);
        if (debris) {
            setMobjState(debris, debris->info->spawnstate + (P_Random() % 3));
            debris->momz = ((P_Random() & 7) + 5) * (3 * 0x10000 / 4);
            debris->momx = (P_Random() - P_Random()) << 10;
            debris->momy = (P_Random() - P_Random()) << 10;
        }
    }
    debris = spawnMobj(actor->x, actor->y, actor->z, 0xB1);
    if (debris) {
        setMobjState(debris, 0x2CC);
        debris->momz = ((P_Random() & 7) + 5) * (3 * 0x10000 / 4);
        debris->momx = (P_Random() - P_Random()) << 10;
        debris->momy = (P_Random() - P_Random()) << 10;
        startSound(debris, 0x95);
    }
    removeMobj(actor);
}

