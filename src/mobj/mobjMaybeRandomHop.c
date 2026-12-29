#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 rndIndex;
extern u8 pRandomTable[];
extern s16 projectileTypeTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s32);
s32 setMobjState(mobj_t *, s16);
void startSound(mobj_t *, s32);
void removeMobj(mobj_t *);
/* With roughly 38% chance (random byte below 0x61), gives the mobj an upward z kick of 1.0 plus a random extra up to 2.0. */ void mobjMaybeRandomHop(mobj_t *actor) {
    if (P_Random() < 0x61) {
        actor->momz += (P_Random() << 9) + 0x10000;
    }
}

