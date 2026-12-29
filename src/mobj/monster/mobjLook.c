#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
s32 lookForPlayers(void *, s32);
s16 setMobjState(void *, s16);
s32 checkSight(void *, void *);

/* Idle monster look action: picks up a target from the sector's sound target or by
   searching for players, then plays the see sound and switches to the see state. */
void mobjLook(mobj_t *actor) {
    s32 sound;
    s32 soundId;
    mobj_t *targ;

    actor->threshold = 0;
    targ = actor->subsector->sector->soundtarget;
    if (((targ != NULL) && (targ->flags & 4) &&
         ((actor->target = targ, (actor->flags & 0x20) == 0) ||
          (checkSight(actor, actor->target) != 0))) ||
        (lookForPlayers(actor, 0) != 0)) {
        sound = actor->info->seesound;
        if (sound != 0) {
            soundId = sound;
            sound = 0;
            if (actor->flags2 & 0x8000) {
                startSound(0, soundId);
            } else {
                startSound((s32)actor, soundId);
            }
        }
        setMobjState(actor, actor->info->seestate);
    }
}

