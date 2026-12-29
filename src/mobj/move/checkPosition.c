#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define BOXTOP 0
#define BOXBOTTOM 1
#define BOXRIGHT 3
#define BOXLEFT 2
#define MF_NOCLIP 0x1000
#define MF_SKULLFLY 0x1000000
#define true 1
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MAXRADIUS 32*FRACUNIT
#define MAPBLOCKSHIFT (FRACBITS+7)
#define false 0
extern mobj_t *tmThing;
extern int tmFlags;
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
extern mobj_t *blockingMobj;
boolean blockThingsIterator(int x, int y, boolean (*func)(mobj_t *));
boolean checkThing(mobj_t *thing);
boolean blockLinesIterator(int x, int y, boolean (*func)(line_t *));
boolean checkLine(line_t *ld);

/* Tests whether thing fits at (x, y): sets the tm* globals to the floor and ceiling there, then checks the blocking mobjs and lines in the surrounding blockmap cells; returns false if something blocks it. */ boolean checkPosition (mobj_t *thing, fixed_t x, fixed_t y)
{
	int                     xl,xh,yl,yh,bx,by;
	subsector_t             *newsubsec;

	tmThing = thing;
	tmFlags = thing->flags;

	tmX = x;
	tmY = y;

	tmBBox[BOXTOP] = y + tmThing->radius;
	tmBBox[BOXBOTTOM] = y - tmThing->radius;
	tmBBox[BOXRIGHT] = x + tmThing->radius;
	tmBBox[BOXLEFT] = x - tmThing->radius;

	newsubsec = pointInSubsector (x,y);
	ceilingLine = NULL;

//
// the base floor / ceiling is from the subsector that contains the
// point.  Any contacted lines the step closer together will adjust them
//
	tmFloorZ = tmDropoffZ = newsubsec->sector->floorheight;
	tmCeilingZ = newsubsec->sector->ceilingheight;
	tmFloorPic = newsubsec->sector->floorpic;

	validCount++;
	numSpecHit = 0;

	if(tmFlags&MF_NOCLIP && !(tmFlags&MF_SKULLFLY))
	{
		return true;
	}

//
// check things first, possibly picking things up
// the bounding box is extended by MAXRADIUS because mobj_ts are grouped
// into mapblocks based on their origin point, and can overlap into adjacent
// blocks by up to MAXRADIUS units
//
	xl = (tmBBox[BOXLEFT] - blockmapOriginX - MAXRADIUS)>>MAPBLOCKSHIFT;
	xh = (tmBBox[BOXRIGHT] - blockmapOriginX + MAXRADIUS)>>MAPBLOCKSHIFT;
	yl = (tmBBox[BOXBOTTOM] - bmapOriginY - MAXRADIUS)>>MAPBLOCKSHIFT;
	yh = (tmBBox[BOXTOP] - bmapOriginY + MAXRADIUS)>>MAPBLOCKSHIFT;

	blockingMobj = NULL;
	for (bx=xl ; bx<=xh ; bx++)
		for (by=yl ; by<=yh ; by++)
			if (!blockThingsIterator(bx,by,checkThing))
				return false;
//
// check lines
//
	if(tmFlags&MF_NOCLIP)
	{
		return true;
	}

	blockingMobj = NULL;
	xl = (tmBBox[BOXLEFT] - blockmapOriginX)>>MAPBLOCKSHIFT;
	xh = (tmBBox[BOXRIGHT] - blockmapOriginX)>>MAPBLOCKSHIFT;
	yl = (tmBBox[BOXBOTTOM] - bmapOriginY)>>MAPBLOCKSHIFT;
	yh = (tmBBox[BOXTOP] - bmapOriginY)>>MAPBLOCKSHIFT;

	for (bx=xl ; bx<=xh ; bx++)
		for (by=yl ; by<=yh ; by++)
			if (!blockLinesIterator (bx,by,checkLine))
				return false;
	return true;
}

