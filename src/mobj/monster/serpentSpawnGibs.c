#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_SERPENT_GIB1 319
#define MT_SERPENT_GIB2 320
#define MT_SERPENT_GIB3 321
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);
extern int rndIndex;
extern u8 pRandomTable[];

/* Serpent death: spawns three gib mobjs near the actor's floor, each with a random sideways push and a 6-unit floor clip. */ void serpentSpawnGibs(mobj_t *actor)
{
	mobj_t *mo;

	mo = spawnMobj(actor->x+((P_Random()-128)<<12), 
		actor->y+((P_Random()-128)<<12), actor->floorz+FRACUNIT,
		MT_SERPENT_GIB1);	
	if(mo)
	{
		mo->momx = (P_Random()-128)<<6;
		mo->momy = (P_Random()-128)<<6;
		mo->floorclip = 6*FRACUNIT;
	}
	mo = spawnMobj(actor->x+((P_Random()-128)<<12), 
		actor->y+((P_Random()-128)<<12), actor->floorz+FRACUNIT,
		MT_SERPENT_GIB2);	
	if(mo)
	{
		mo->momx = (P_Random()-128)<<6;
		mo->momy = (P_Random()-128)<<6;
		mo->floorclip = 6*FRACUNIT;
	}
	mo = spawnMobj(actor->x+((P_Random()-128)<<12), 
		actor->y+((P_Random()-128)<<12), actor->floorz+FRACUNIT,
		MT_SERPENT_GIB3);	
	if(mo)
	{
		mo->momx = (P_Random()-128)<<6;
		mo->momy = (P_Random()-128)<<6;
		mo->floorclip = 6*FRACUNIT;
	}
}

