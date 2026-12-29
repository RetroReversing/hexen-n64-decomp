#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_SHOOTABLE 4
#define MF_FLOAT 0x4000
#define MF_SKULLFLY 0x1000000
#define MF_SOLID 2
#define MF_COUNTKILL 0x400000
#define MF_CORPSE 0x100000
#define MF_DROPOFF 0x400
#define MF_NOGRAVITY 512
#define MF2_PASSMOBJ 0x00001000
#define MF2_LOGRAV 0x00000001
#define MF2_DONTDRAW 0x00100000


/* Turns a mobj into a hidden, non-solid, non-shootable corpse at ceiling height with no momentum or player link. */ void mobjBecomeHiddenCorpse(mobj_t *mobj)
{
	mobj->momx = mobj->momy = mobj->momz = 0;
	mobj->z = mobj->ceilingz+4*FRACUNIT;
	mobj->flags &= ~(MF_SHOOTABLE|MF_FLOAT|MF_SKULLFLY|MF_SOLID|MF_COUNTKILL);
	mobj->flags |= MF_CORPSE|MF_DROPOFF|MF_NOGRAVITY;
	mobj->flags2 &= ~(MF2_PASSMOBJ|MF2_LOGRAV);
	mobj->flags2 |= MF2_DONTDRAW;
	mobj->player = NULL;
	mobj->health = -1000;		// Don't resurrect
}

