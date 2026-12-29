#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u8 pRandomTable[];
extern s32 rndIndex;
mobj_t *spawnMobj(fixed_t, fixed_t, fixed_t, s16);

/* Spawns effect mobj type 79 28 units above actor, with a short random lifetime (special1)
 * and actor's target, then gives it a 20x30 box and clears flag 0x1000. */
void spawnActorEffect(mobj_t *actor)
{
    mobj_t *mo;

    mo = spawnMobj(actor->x, actor->y, actor->z + 28 * 0x10000, 79);
    if (!mo)
    {
        return;
    }
    mo->momx = 1;
    mo->special1 = 24 + (pRandomTable[(++rndIndex) & 0xff] & 7);
    mo->special2 = 0;
    mo->target = actor->target;
    mo->radius = 20 * 0x10000;
    mo->height = 30 * 0x10000;
    mo->flags &= ~0x1000;
}
