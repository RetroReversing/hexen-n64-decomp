#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define BOXTOP 0
#define BOXBOTTOM 1
#define BOXRIGHT 3
#define BOXLEFT 2
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MAXRADIUS 32*FRACUNIT
#define MAPBLOCKSHIFT (FRACBITS+7)
#define false 0
#define true 1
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
boolean blockThingsIterator(int x, int y, boolean (*func)(mobj_t *));
boolean stompThingCheck (mobj_t *thing);
void unsetThingPosition(mobj_t *thing);
void setThingPosition(mobj_t *thing);

/* Tries to move a thing to (x, y): stomps the things it touches, and relinks it only if the move is clear. Returns false when blocked. */ boolean tryMoveThing (mobj_t *thing, fixed_t x, fixed_t y)
{
	int                     xl,xh,yl,yh,bx,by;
	subsector_t             *newSubsector;

//
// kill anything occupying the position
//

	tmThing = thing;
	tmFlags = thing->flags;

	tmX = x;
	tmY = y;

	tmBBox[BOXTOP] = y + tmThing->radius;
	tmBBox[BOXBOTTOM] = y - tmThing->radius;
	tmBBox[BOXRIGHT] = x + tmThing->radius;
	tmBBox[BOXLEFT] = x - tmThing->radius;

	newSubsector = pointInSubsector (x,y);
	ceilingLine = NULL;

//
// the base floor / ceiling is from the subsector that contains the
// point.  Any contacted blockmapLines the step closer together will adjust them
//
	tmFloorZ = tmDropoffZ = newSubsector->sector->floorheight;
	tmCeilingZ = newSubsector->sector->ceilingheight;
	tmFloorPic = newSubsector->sector->floorpic;

	validCount++;
	numSpecHit = 0;

//
// stomp on any things contacted
//
	xl = (tmBBox[BOXLEFT] - blockmapOriginX - MAXRADIUS)>>MAPBLOCKSHIFT;
	xh = (tmBBox[BOXRIGHT] - blockmapOriginX + MAXRADIUS)>>MAPBLOCKSHIFT;
	yl = (tmBBox[BOXBOTTOM] - bmapOriginY - MAXRADIUS)>>MAPBLOCKSHIFT;
	yh = (tmBBox[BOXTOP] - bmapOriginY + MAXRADIUS)>>MAPBLOCKSHIFT;

	for (bx=xl ; bx<=xh ; bx++)
		for (by=yl ; by<=yh ; by++)
			if (!blockThingsIterator(bx,by,stompThingCheck))
				return false;

//
// the move is ok, so link the thing into its new position
//
	unsetThingPosition (thing);

	thing->floorz = tmFloorZ;
	thing->ceilingz = tmCeilingZ;
	thing->x = x;
	thing->y = y;

	setThingPosition (thing);

	return true;
}

