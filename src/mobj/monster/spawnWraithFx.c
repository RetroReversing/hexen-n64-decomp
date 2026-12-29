#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define true 1
#define false 0
#define MT_WRAITHFX4 307
#define MT_WRAITHFX5 308
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Rolls for wraith fire-trail effects (MT_WRAITHFX4 and MT_WRAITHFX5) around the actor, scattering each spawned effect randomly and setting its target to the actor. */
void spawnWraithFx(mobj_t *actor)
{
	mobj_t *mo;
	int roll = P_Random();
	int spawnFx4, spawnFx5;

	if (roll < 10)
	{
		spawnFx4 = true;
		spawnFx5 = false;
	}
	else if (roll < 20)
	{
		spawnFx4 = false;
		spawnFx5 = true;
	}
	else if (roll < 25)
	{
		spawnFx4 = true;
		spawnFx5 = true;
	}
	else
	{
		spawnFx4 = false;
		spawnFx5 = false;
	}

	if (spawnFx4)
	{
		  mo = spawnMobj(actor->x, actor->y, actor->z, MT_WRAITHFX4);
		  if(mo)
		  {
			mo->x += (P_Random()-128)<<12;
			mo->y += (P_Random()-128)<<12;
			mo->z += (P_Random()<<10);
			mo->target = actor;
		  }
	}
	if (spawnFx5)
	{
		  mo = spawnMobj(actor->x, actor->y, actor->z, MT_WRAITHFX5);
		  if(mo)
		  {
			mo->x += (P_Random()-128)<<11;
			mo->y += (P_Random()-128)<<11;
			mo->z += (P_Random()<<10);
			mo->target = actor;
		  }
	}
}

