#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define KORAX_SPIRIT_LIFETIME (5*(35/5))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_HOLY_TAIL 247
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);
boolean setMobjState(mobj_t *mobj, s16 state);

/* Sets up a Korax spirit: lifetime, orbit target (special1 = korax), bob phase, then spawns a chain of three holy tail segments behind it. */ void koraxInitSpirit(mobj_t *spirit, mobj_t *korax)
{
	int i;
	mobj_t *tail, *next;

	spirit->health = KORAX_SPIRIT_LIFETIME;

	spirit->special1 = (int)korax;				// Swarm around korax
	spirit->special2 = 32+(P_Random()&7);		// Float bob index
	spirit->args[0] = 10; 						// initial turn value
	spirit->args[1] = 0; 						// initial look angle

	// Spawn a tail for spirit
	tail = spawnMobj(spirit->x, spirit->y, spirit->z, MT_HOLY_TAIL);
	if (tail)
	{
	tail->special2 = (int)spirit; // parent
	for(i = 1; i < 3; i++)
	{
		next = spawnMobj(spirit->x, spirit->y, spirit->z, MT_HOLY_TAIL);
	if (next)
	{
		setMobjState(next, next->info->spawnstate+1);
		tail->special1 = (int)next;
		tail = next;
	}
	}
	tail->special1 = 0;
	} // last tail bit
}

