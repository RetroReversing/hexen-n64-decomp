#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_DRAGON_FX2 329
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Spawns a burst of 1-4 MT_DRAGON_FX2 sparks scattered around the actor, each living for a staggered number of tics. */ void dragonSpawnFxSparks(mobj_t *actor)
{
	mobj_t *spark;
	int i;
	int baseTics;

	baseTics = 16+(P_Random()>>3);
	for(i = 1+(P_Random()&3); i; i--)
	{
		spark = spawnMobj(actor->x+((P_Random()-128)<<14), 
			actor->y+((P_Random()-128)<<14), actor->z+((P_Random()-128)<<12),
			MT_DRAGON_FX2);
		if(spark)
		{
			spark->tics = baseTics+(P_Random()&3)*i*2;
			spark->target = actor->target;
		}
	} 
}

