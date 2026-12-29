#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 pRandomTable[];
extern s32 rndIndex;
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s16);
/* Spawns one debris mobj at a hit point, credited to the originator, with a random sideways kick and an upward push. */
void spawnHitDebris(fixed_t x, fixed_t y, fixed_t z, mobj_t *originator)
{
    mobj_t *debris;

    debris = spawnMobj(x, y, z, 0x111);
    if (debris)
    {
        debris->target = originator;
        debris->momx = ((pRandomTable[(++rndIndex) & 0xff]) - (pRandomTable[(++rndIndex) & 0xff])) << 10;
        debris->momy = ((pRandomTable[(++rndIndex) & 0xff]) - (pRandomTable[(++rndIndex) & 0xff])) << 10;
        debris->momz = 3 * 0x10000;
    }
}
