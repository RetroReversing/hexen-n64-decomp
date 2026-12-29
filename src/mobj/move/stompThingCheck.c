#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHOOTABLE 4
#define true 1
#define abs(x) ((x) < 0 ? -(x) : (x))
#define MF2_TELESTOMP 0x00040000
#define false 0
extern mobj_t *tmThing;
extern fixed_t tmX;
extern fixed_t tmY;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Checks one shootable mobj against the moving thing. Overlapping things are killed when the mover can telestomp, else the move is blocked. */ boolean stompThingCheck (mobj_t *thing)
{
	fixed_t         blockDist;

	if (!(thing->flags & MF_SHOOTABLE) )
		return true;

	blockDist = thing->radius + tmThing->radius;
	if ( abs(thing->x - tmX) >= blockDist || abs(thing->y - tmY) >= blockDist )
		return true;            // didn't hit it

	if (thing == tmThing)
		return true;            // don't clip against self

	if(!(tmThing->flags2&MF2_TELESTOMP))
	{ // Not allowed to stomp things
		return(false);
	}

	P_DamageMobj (thing, tmThing, tmThing, 10000);

	return true;
}

