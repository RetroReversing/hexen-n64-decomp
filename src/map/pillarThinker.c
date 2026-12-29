#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void removeThinker(void *);
s32 acsWakeTagged(s16);
s32 moveSectorPlane(void *, s32, s32, s32, s32, s32);
s32 stopSequence(void *);

/* Thinker for a pillar: moves its floor and ceiling toward their destinations each tic. When both have arrived, it clears the sector's special data, stops the sector sound, wakes ACS scripts on the tag, and removes itself. */
void pillarThinker(pillar_t *pillar)
{
    s32 floorDone;
    s32 ceilingDone;

    floorDone = moveSectorPlane(pillar->sector, pillar->floorSpeed, pillar->floordest, pillar->crush, 0, pillar->direction);
    ceilingDone = moveSectorPlane(pillar->sector, pillar->ceilingSpeed, pillar->ceilingdest, pillar->crush, 1, -pillar->direction);
    if ((floorDone == 2) && (ceilingDone == 2))
    {
        pillar->sector->specialdata = NULL;
        stopSequence(&pillar->sector->soundorg);
        acsWakeTagged(pillar->sector->tag);
        removeThinker(pillar);
    }
}
