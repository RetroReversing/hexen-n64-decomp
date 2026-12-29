#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHOOTABLE 4
#define true 1
#define abs(x) ((x) < 0 ? -(x) : (x))
extern mobj_t *stompMobj;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Blockmap callback for the stomp attack: kills any shootable mobj that overlaps stompMobj's footprint and height, and marks the stomper as bloody. */ boolean pitStompThing (mobj_t *thing)
{
	fixed_t         blockDist;

	if (!(thing->flags & MF_SHOOTABLE) )
		return true;

	blockDist = thing->radius + stompMobj->radius;
	if ( abs(thing->x - stompMobj->x) >= blockDist || 
		  abs(thing->y - stompMobj->y) >= blockDist ||
			(thing->z > stompMobj->z+stompMobj->height) )
		return true;            // didn't hit it

	if (thing == stompMobj)
		return true;            // don't clip against self

	P_DamageMobj (thing, stompMobj, stompMobj, 10001);
	stompMobj->args[1] = 1;	// Mark thrust thing as bloody

	return true;
}

