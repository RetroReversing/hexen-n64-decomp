#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MININT ((int)0x80000000)
#define ONFLOORZ MININT
#define MT_MNTRFX3 312
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);
extern int rndIndex;
extern u8 pRandomTable[];
boolean checkMissileSpawn(mobj_t *missile);

/* Drops the actor to its floor, then spawns a minotaur floor-fire missile a few units from the actor (random offset), aimed at the actor's target, and runs the missile spawn check on it. */ /* Drops the actor to its floor, then spawns a minotaur floor-fire missile at a random offset of up to 32 units from the actor, aimed at the actor's target, and runs the missile spawn check on it. */ void spawnMinotaurFloorFire(mobj_t *actor)
{
	mobj_t *fire;

	actor->z = actor->floorz;
	fire = spawnMobj(actor->x+((P_Random()-P_Random())<<10),
		actor->y+((P_Random()-P_Random())<<10), ONFLOORZ, MT_MNTRFX3);
	if (fire)
	{
	fire->target = actor->target;
	fire->momx = 1; // Force block checking
	checkMissileSpawn(fire);
	}
}

