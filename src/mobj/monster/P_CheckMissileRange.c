#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define false 0
#define MF_JUSTHIT 64
#define true 1
#define FRACBITS 16
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
boolean checkSight(mobj_t *t1, mobj_t *t2);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];

/* Decides whether a monster should fire a missile at its target: it needs line of sight, and the chance to attack falls off with distance (more often for ranged-only monsters). */ boolean P_CheckMissileRange(mobj_t *actor)
{
	fixed_t dist;

	if(!checkSight(actor, actor->target))
	{
		return(false);
	}
	if(actor->flags&MF_JUSTHIT)
	{ // The target just hit the enemy, so fight back!
		actor->flags &= ~MF_JUSTHIT;
		return(true);
	}
	if(actor->reactiontime)
	{ // Don't attack yet
		return(false);
	}
	dist = (P_AproxDistance(actor->x-actor->target->x,
		actor->y-actor->target->y)>>FRACBITS)-64;
	if(!actor->info->meleestate)
	{ // No melee attack, so fire more frequently
		dist -= 128;
	}
	if(dist > 200)
	{
		dist = 200;
	}
	if(P_Random() < dist)
	{
		return(false);
	}
	return(true);
}

