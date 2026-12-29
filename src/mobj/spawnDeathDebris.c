#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 rndIndex;
extern u8 pRandomTable[];
extern s16 projectileTypeTable[];
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s32);
s32 setMobjState(mobj_t *, s16);
void startSound(mobj_t *, s32);
void removeMobj(mobj_t *);
extern mobjinfo_t mobjInfoTable[];
extern s16 deathmatchMonsters;
/* On death, throws a burst of 3-6 debris mobjs with random velocity and state, plays the death sound, and spawns the projectile in args[0] unless it is suppressed; then removes the actor. */ void spawnDeathDebris(mobj_t *actor) {
    mobj_t *debris;
    s32 count;

    debris = NULL;
    for (count = (P_Random() & 3) + 3; count; count--) {
        debris = spawnMobj(actor->x, actor->y, actor->z, 0xAD);
        if (debris) {
            setMobjState(debris, debris->info->spawnstate + (P_Random() % 5));
            debris->momz = ((P_Random() & 7) + 5) * (3 * 0x10000 / 4);
            debris->momx = (P_Random() - P_Random()) << 10;
            debris->momy = (P_Random() - P_Random()) << 10;
        }
    }
    startSound(debris, 0x5E);
    if (actor->args[0]) {
        if (!deathmatchMonsters || !(mobjInfoTable[projectileTypeTable[actor->args[0]]].flags & 0x400000)) {
            spawnMobj(actor->x, actor->y, actor->z, projectileTypeTable[actor->args[0]]);
        }
    }
    removeMobj(actor);
}

