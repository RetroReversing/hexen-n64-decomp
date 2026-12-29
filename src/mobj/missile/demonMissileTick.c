#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 pRandomTable[];
extern s32 rndIndex;
void startSound(mobj_t *, s32);
void demonAcquireTarget(mobj_t *);

/* Per-tic think for a demon's missile: runs the missile update, plays the demon sound about 1 tic in 13, and looks for a new target when the actor has none (special1 is 0). */
void demonMissileTick(mobj_t *actor)
{
 updateDemonMissile(actor);
 if((pRandomTable[(++rndIndex) & 0xff]) < 20)
 {
  startSound(actor, 193);
 }
 if(!actor->special1)
 {
  demonAcquireTarget(actor);
 }
}

