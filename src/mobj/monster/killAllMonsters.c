#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_COUNTKILL 0x400000
#define MF2_NONSHOOTABLE 0x04000000
#define MF2_INVULNERABLE 0x08000000
#define MF_SHOOTABLE 4
extern thinker_t thinkerCap;
void mobjThinker(mobj_t *mobj);
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Kill cheat: makes every living monster that counts toward the kill total
 * shootable and mortal, then kills it. Returns how many monsters died. */
int killAllMonsters(void)
{
	int count;
	mobj_t *mobj;
	thinker_t *think;

	count = 0;
	for(think = thinkerCap.next; think != &thinkerCap;
		think = think->next)
	{
		if(think->function != mobjThinker)
		{ // Not a mobj thinker
			continue;
		}
		mobj = (mobj_t *)think;
		if((mobj->flags&MF_COUNTKILL) && (mobj->health > 0))
		{
			mobj->flags2 &= ~(MF2_NONSHOOTABLE+MF2_INVULNERABLE);
			mobj->flags |= MF_SHOOTABLE;
			P_DamageMobj(mobj, NULL, NULL, 10000);
			count++;
		}
	}
	return count;
}

