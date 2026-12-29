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
mobj_t *spawnMissileAngle(mobj_t *, s32, angle_t, s32);

/* Thinker for a timed missile spawner. Counts special1 down to zero, then fires missile 0x18D at a random angle inside the args[1] spread, and passes args[3] and args[4] on to it. */ void missileSpawnerThink(mobj_t *actor) {
    mobj_t *missile;
    s32 spread;
    angle_t angle;

    if (actor->special1-- > 0) {
        return;
    }
    actor->special1 = actor->args[0];
    spread = actor->args[1];
    if (spread == 0) {
        spread = 1;
    }
    angle = actor->angle + (((P_Random() % spread) - (spread >> 1)) << 24);
    missile = spawnMissileAngle(actor, 0x18D, angle, 0);
    if (missile) {
        missile->args[0] = P_Random() & 63;
        missile->args[4] = actor->args[4];
        missile->special2 = actor->args[3] << 3;
        missile->target = actor;
    }
}

