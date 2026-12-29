#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define BOXTOP 0
#define BOXBOTTOM 1
#define BOXRIGHT 3
#define BOXLEFT 2
#define MF_NOCLIP 0x1000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MAXRADIUS 32*FRACUNIT
#define MAPBLOCKSHIFT (FRACBITS+7)
extern mobj_t *tmThing;
extern int tmFlags;
void mobjZMovement(mobj_t *mo);
extern fixed_t tmX;
extern fixed_t tmY;
extern fixed_t tmBBox[4];
subsector_t *pointInSubsector(fixed_t x, fixed_t y);
extern line_t *ceilingLine;
extern fixed_t tmFloorZ;
extern fixed_t tmDropoffZ;
extern fixed_t tmCeilingZ;
extern int tmFloorPic;
extern s16 validCount;
extern int numSpecHit;
extern fixed_t blockmapOriginX;
extern fixed_t bmapOriginY;
boolean blockThingsIterator(int x, int y, boolean (*func)(mobj_t *));
boolean checkOnMobjIter(mobj_t *thing);
extern mobj_t *onMobj;

/* Checks whether thing is standing on another mobj after a fake Z move. Returns that
 * mobj, or NULL if nothing supports it. The thing is restored to its old state. */
mobj_t *checkOnMobj(mobj_t *thing)
{
	int                     xl,xh,yl,yh,bx,by;
	subsector_t             *newsubsec;
	fixed_t x;
	fixed_t y;
	mobj_t oldmo;

	x = thing->x;
	y = thing->y;
	tmThing = thing;
	tmFlags = thing->flags;
	oldmo = *thing; // save the old mobj before the fake zmovement
	mobjZMovement(tmThing);

	tmX = x;
	tmY = y;

	tmBBox[BOXTOP] = y + tmThing->radius;
	tmBBox[BOXBOTTOM] = y - tmThing->radius;
	tmBBox[BOXRIGHT] = x + tmThing->radius;
	tmBBox[BOXLEFT] = x - tmThing->radius;

	newsubsec = pointInSubsector(x, y);
	ceilingLine = NULL;

	// the base floor / ceiling is from the subsector that contains the
	// point. Any contacted blockmapLines the step closer together will adjust them
	tmFloorZ = tmDropoffZ = newsubsec->sector->floorheight;
	tmCeilingZ = newsubsec->sector->ceilingheight;
	tmFloorPic = newsubsec->sector->floorpic;

	validCount++;
	numSpecHit = 0;

	if (tmFlags & MF_NOCLIP)
		return NULL;

	// check things first, possibly picking things up
	// the bounding box is extended by MAXRADIUS because mobj_ts are grouped
	// into mapblocks based on their origin point, and can overlap into adjacent
	// blocks by up to MAXRADIUS units
	xl = (tmBBox[BOXLEFT] - blockmapOriginX - MAXRADIUS) >> MAPBLOCKSHIFT;
	xh = (tmBBox[BOXRIGHT] - blockmapOriginX + MAXRADIUS) >> MAPBLOCKSHIFT;
	yl = (tmBBox[BOXBOTTOM] - bmapOriginY - MAXRADIUS) >> MAPBLOCKSHIFT;
	yh = (tmBBox[BOXTOP] - bmapOriginY + MAXRADIUS) >> MAPBLOCKSHIFT;

	for (bx = xl; bx <= xh; bx++)
		for (by = yl; by <= yh; by++)
			if (!blockThingsIterator(bx, by, checkOnMobjIter))
			{
				*tmThing = oldmo;
				return onMobj;
			}
	*tmThing = oldmo;
	return NULL;
}

