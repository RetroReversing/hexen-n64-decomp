#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_WRAITHFX3 306
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Scatters up to 14 WRAITHFX3 particles around a dying actor at random offsets, each targeting the actor. */ void spawnWraithDeathFx(mobj_t *actor)
{
	mobj_t *mo;
	int numFx=P_Random()%15;
	int i;

	for (i=0; i<numFx; i++)
	{
		  mo = spawnMobj(actor->x, actor->y, actor->z, MT_WRAITHFX3);
		  if(mo)
		  {
				mo->x += (P_Random()-128)<<11;
				mo->y += (P_Random()-128)<<11;
				mo->z += (P_Random()<<10);
				mo->target = actor;
		  }
	}
}

