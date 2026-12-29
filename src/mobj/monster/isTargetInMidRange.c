#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define false 0
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MELEERANGE (64*FRACUNIT)
#define true 1
void mobjThinker(mobj_t *mobj);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
boolean checkSight(mobj_t *t1, mobj_t *t2);

/* Returns true when the actor's target is a live mobj in line of sight, between melee range and twice melee range, and not above or below the actor. */ boolean isTargetInMidRange(mobj_t *actor)
{
	mobj_t *targetMobj;
	fixed_t dist;

	targetMobj = actor->target;
	if(!targetMobj || targetMobj->thinker.function != mobjThinker)
	{
		return(false);
	}
	dist = P_AproxDistance(targetMobj->x-actor->x, targetMobj->y-actor->y);
	if(dist >= MELEERANGE*2 || dist < MELEERANGE)
	{
		return(false);
	}
	if(!checkSight(actor, targetMobj))
	{
		return(false);
	}
	if(targetMobj->z > actor->z+actor->height)
	{ // Target is higher than the attacker
		return(false);
	}
	else if(actor->z > targetMobj->z+targetMobj->height)
	{ // Attacker is higher
		return(false);
	}
	return(true);
}

