#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define true 1
#define MT_THRUSTFLOOR_DOWN 20
#define MT_THRUSTFLOOR_UP 19
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define false 0


/* Raises the mobj out of the floor by reducing its floorclip: 2 units per tic, or special2 units for thrust-floor types. Returns true once it is fully out. */ /* Lowers the mobj's floor clip by 2 units per tic (thrust-floor types use special2), returning TRUE once it is fully out of the floor. */ boolean raiseMobjFromFloor(mobj_t *actor)
{
	int done = true;

	// Raise a mobj from the ground
	if (actor->floorclip > 0)
	{
		switch(actor->type)
		{
			case MT_THRUSTFLOOR_DOWN:
			case MT_THRUSTFLOOR_UP:
				actor->floorclip -= actor->special2*FRACUNIT;
				break;
			default:
				actor->floorclip -= 2*FRACUNIT;
				break;
		}
		if (actor->floorclip <= 0)
		{
			actor->floorclip = 0;
			done=true;
		}
		else
		{
			done = false;
		}
	}
	return done;		// Reached target height
}

