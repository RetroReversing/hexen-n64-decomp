#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_BISHOP_WALK1 2216
#define S_BISHOP_ATK1 2222
#define MT_BISHOPBLUR 324
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Per-tic bishop think: while its timer runs, spawns a blur mobj at the actor; when the timer ends, stops it and picks walk or attack. */ void bishopBlurTick(mobj_t *actor)
{
	mobj_t *blur;

	if(!--actor->special1)
	{
		actor->momx = 0;
		actor->momy = 0;
		if(P_Random() > 96)
		{
			setMobjState(actor, S_BISHOP_WALK1);
		}
		else
		{
			setMobjState(actor, S_BISHOP_ATK1);
		}
	}
	blur = spawnMobj(actor->x, actor->y, actor->z, MT_BISHOPBLUR);
	if(blur)
	{
		blur->angle = actor->angle;
	}
}

