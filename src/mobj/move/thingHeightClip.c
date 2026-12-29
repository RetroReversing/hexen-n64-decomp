#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_NOGRAVITY 512
#define false 0
#define true 1
extern fixed_t tmFloorZ;
extern fixed_t tmCeilingZ;
extern int tmFloorPic;

/* Moves a mobj to the floor or ceiling after a position check: walking mobjs follow the floor, floating ones stay put unless they hit the ceiling. Returns false if the gap is too small for the mobj's height. */ boolean thingHeightClip (mobj_t *thing)
{
	boolean         onfloor;

	onfloor = (thing->z == thing->floorz);

	checkPosition (thing, thing->x, thing->y);
	// what about stranding a monster partially off an edge?

	thing->floorz = tmFloorZ;
	thing->ceilingz = tmCeilingZ;
	thing->floorpic = tmFloorPic;

	if (onfloor)
	{ // walking monsters rise and fall with the floor
		if((thing->z-thing->floorz < 9*FRACUNIT) 
			|| (thing->flags&MF_NOGRAVITY))
		{ 
			thing->z = thing->floorz;
		}
	}
	else
	{       // don't adjust a floating monster unless forced to
		if (thing->z+thing->height > thing->ceilingz)
			thing->z = thing->ceilingz - thing->height;
	}

	if (thing->ceilingz - thing->floorz < thing->height)
		return false;

	return true;
}

