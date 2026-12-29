#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define MT_ICEGUY_FX2 364
#define ANG45 0x20000000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
mobj_t *spawnMissileAngle(mobj_t *source, mobjtype_t type, angle_t angle, fixed_t momz);

/* Fires eight ice-guy missiles in a ring around the actor, one every 45 degrees, each sinking slightly and inheriting the actor's target. */ void spawnIceShardRing(mobj_t *actor)
{
	mobj_t *missile;
	int dirIndex;

	for(dirIndex = 0; dirIndex < 8; dirIndex++)
	{
		missile = spawnMissileAngle(actor, MT_ICEGUY_FX2, dirIndex*ANG45,	-0.3*FRACUNIT);
		if(missile)
		{
			missile->target = actor->target;
		}
	}
}

