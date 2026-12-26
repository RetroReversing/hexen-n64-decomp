#include "common.h"

#define false 0
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define true 1
boolean tryWalk(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];

/* Tries one step in the actor's current direction. On success, gives the actor a random move count from 0 to 15. */
boolean tryWalkDir(mobj_t *actor)
{
	if(!tryWalk(actor))
	{
		return(false);
	}
	actor->movecount = P_Random()&15;
	return(true);
}
