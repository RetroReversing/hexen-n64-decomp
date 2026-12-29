#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define MF_SOLID 2
#define MF_SPECIAL 1
#define MF_SHOOTABLE 4
#define true 1
#define abs(x) ((x) < 0 ? -(x) : (x))
extern mobj_t *tmThing;
extern fixed_t tmX;
extern fixed_t tmY;
extern mobj_t *onMobj;

/* Block-iterator callback for checkOnMobj: if thing is solid, special or shootable and overlaps the moving thing (tmThing) in x, y and z, records solid things in onMobj. Returns false to stop the search on a solid hit. */ boolean checkOnMobjIter(mobj_t *thing)
{
	fixed_t blockdist;

	if(!(thing->flags&(MF_SOLID|MF_SPECIAL|MF_SHOOTABLE)))
	{ // Can't hit thing
		return(true);
	}
	blockdist = thing->radius+tmThing->radius;
	if(abs(thing->x-tmX) >= blockdist || abs(thing->y-tmY) >= blockdist)
	{ // Didn't hit thing
		return(true);
	}
	if(thing == tmThing)
	{ // Don't clip against self
		return(true);
	}
	if(tmThing->z > thing->z+thing->height)
	{
		return(true);
	}
	else if(tmThing->z+tmThing->height < thing->z)
	{ // under thing
		return(true);
	}
	if(thing->flags&MF_SOLID)
	{
		onMobj = thing;
	}
	return(!(thing->flags&MF_SOLID));
}

