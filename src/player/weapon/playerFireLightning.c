#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(mobj_t *, s32);
mobj_t *spawnPlayerMissile(mobj_t *, s16);
void missileTrailThink(mobj_t *);

/* Mage lightning attack: spawns a floor and a ceiling bolt that point at each other through special2, starts both zaps and plays the lightning sound. */
void playerFireLightning(mobj_t *shooter)
{
    mobj_t *floorMo, *ceilMo;

    floorMo = spawnPlayerMissile(shooter, 256);
    ceilMo = spawnPlayerMissile(shooter, 255);
    if (floorMo)
    {
        floorMo->special1 = 0;
        floorMo->special2 = (s32)ceilMo;
        missileTrailThink(floorMo);
    }
    if (ceilMo)
    {
        ceilMo->special1 = 0;
        ceilMo->special2 = (s32)floorMo;
        missileTrailThink(ceilMo);
    }
    startSound(shooter, 75);
}
