#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF2_DROPPED 0x00004000
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Drops an item of the given type from source with a chance roll, tossing it upward with random velocity and setting its health (the item's special value). */ void dropItem(mobj_t *source, mobjtype_t type, int dropHealth, int dropChance)
{
	mobj_t *dropped;

	if(P_Random() > dropChance)
	{
		return;
	}
	dropped = spawnMobj(source->x, source->y,
		source->z+(source->height>>1), type);
	if (dropped)
	{
	dropped->momx = (P_Random()-P_Random())<<8;
	dropped->momy = (P_Random()-P_Random())<<8;
	dropped->momz = FRACUNIT*5+(P_Random()<<10);
	dropped->flags2 |= MF2_DROPPED;
	dropped->health = dropHealth;
	}
}

