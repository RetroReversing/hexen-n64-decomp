#include "decompdecomp_sync_9b4bf7f050a3d5cdc606.h"
#line 1 "func.c"
#define false 0
#define MF_COUNTKILL 0x400000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MONS_LOOK_RANGE (16*64*FRACUNIT)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MONS_LOOK_LIMIT 64
#define MT_MINOTAUR 309
#define true 1
boolean checkSight(mobj_t *t1, mobj_t *t2);
extern player_t players[];
extern thinker_t thinkerCap;
void mobjThinker(mobj_t *mobj);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];

/* Looks for another live monster in view and range to set as this monster's target. Gives up after a limited number of checks and returns true if a target was found. */ boolean lookForMonsterTarget(mobj_t *monster)
{
	int checkedCount;
	mobj_t *candidate;
	thinker_t *cursor;

	if(!checkSight(players[0].mo, monster))
	{ // Player can't see monster
		return(false);
	}
	checkedCount = 0;
	for(cursor = thinkerCap.next; cursor != &thinkerCap; cursor = cursor->next)
	{
		if(cursor->function != mobjThinker)
		{ // Not a mobj thinker
			continue;
		}
		candidate = (mobj_t *)cursor;
		if(!(candidate->flags&MF_COUNTKILL) || (candidate == monster) || (candidate->health <= 0))
		{ // Not a valid monster
			continue;
		}
		if(P_AproxDistance(monster->x-candidate->x, monster->y-candidate->y)
			> MONS_LOOK_RANGE)
		{ // Out of range
			continue;
		}
		if(P_Random() < 16)
		{ // Skip
			continue;
		}
		if(checkedCount++ > MONS_LOOK_LIMIT)
		{ // Stop searching
			return(false);
		}
		if(!checkSight(monster, candidate))
		{ // Out of sight
			continue;
		}
		if (monster->type == MT_MINOTAUR)
		{
			if ((candidate->type == MT_MINOTAUR) && 
				 (candidate->target != ((player_t *)monster->special1)->mo))
			{
				continue;
			}
		}
		// Found a target monster
		monster->target = candidate;
		return(true);
	}
	return(false);
}

