#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF2_DONTDRAW 0x00100000
#define MF2_NONSHOOTABLE 0x04000000
#define MF_SHOOTABLE 4
#define MF_SOLID 2
#define FRACBITS 16


/* Clears the don't-draw and non-shootable flags, makes the actor shootable and solid, and sets its floor clip to its height. */ void restoreActorCollision(mobj_t *actor)
{
	actor->flags2 &= ~MF2_DONTDRAW;
	actor->flags2 &= ~MF2_NONSHOOTABLE;
	actor->flags |= MF_SHOOTABLE|MF_SOLID;
	actor->floorclip = actor->info->height<<FRACBITS;
}

