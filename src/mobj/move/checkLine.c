#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define BOXRIGHT 3
#define BOXLEFT 2
#define BOXTOP 0
#define BOXBOTTOM 1
#define true 1
#define MAXINT 0x7fffffff
#define MF2_BLASTED 0x00000008
#define false 0
#define MF_MISSILE 0x10000
#define ML_BLOCKING 0x0001
#define ML_BLOCKMONSTERS 0x0002
extern fixed_t tmBBox[4];
int boxOnLineSide (fixed_t *tmbox, line_t *ld);
extern mobj_t *tmThing;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
void activateBlockingLine(line_t *line, int side, mobj_t *mobj);
void aimLineOpening(line_t *linedef);
extern fixed_t topSlope;
extern fixed_t tmCeilingZ;
extern line_t *ceilingLine;
extern fixed_t bottomSlope;
extern fixed_t tmFloorZ;
extern fixed_t lowFloorZ;
extern fixed_t tmDropoffZ;
extern line_t *specHitLines[];
extern int numSpecHit;

/* Tests whether the moving thing (tmThing) may cross line ld; narrows the tm floor/ceiling/dropoff limits and queues special lines, or returns false if the line blocks. */ boolean checkLine(line_t *ld)
{
	int thingMass;

	if (tmBBox[BOXRIGHT] <= ld->bbox[BOXLEFT]
		||      tmBBox[BOXLEFT] >= ld->bbox[BOXRIGHT]
		||      tmBBox[BOXTOP] <= ld->bbox[BOXBOTTOM]
		||      tmBBox[BOXBOTTOM] >= ld->bbox[BOXTOP])
	{
		return(true);
	}
	if(boxOnLineSide(tmBBox, ld) != -1)
	{
		return(true);
	}

// a line has been hit
/*
=
= The moving thing's destination position will cross the given line.
= If this should not be allowed, return false.
= If the line is special, keep track of it to process later if the move
=       is proven ok.  NOTE: specials are NOT sorted by order, so two special lines
=       that are only 8 pixels apart could be crossed in either order.
*/

	thingMass = tmThing->info->mass;
	if(thingMass == -1)
	{
		thingMass = MAXINT;
	}
	if(!ld->backsector)
	{ // One sided line
		if (tmThing->flags2&MF2_BLASTED)
		{
			P_DamageMobj(tmThing, NULL, NULL, thingMass>>5);
		}
		activateBlockingLine(ld, 0, tmThing);
		return(false);
	}
	if(!(tmThing->flags&MF_MISSILE))
	{
		if(ld->flags&ML_BLOCKING)
		{ // Explicitly blocking everything
			if (tmThing->flags2&MF2_BLASTED)
			{
				P_DamageMobj(tmThing, NULL, NULL, thingMass>>5);
			}
			activateBlockingLine(ld, 0, tmThing);
			return(false);
		}
		if(!tmThing->player && ld->flags&ML_BLOCKMONSTERS)
		{ // Block monsters only
			if (tmThing->flags2&MF2_BLASTED)
			{
				P_DamageMobj(tmThing, NULL, NULL, thingMass>>5);
			}
			return(false);
		}
	}
	aimLineOpening(ld);              // set openRange, topSlope, bottomSlope
	// adjust floor / ceiling heights
	if(topSlope < tmCeilingZ)
	{
		tmCeilingZ = topSlope;
		ceilingLine = ld;
	}
	if(bottomSlope > tmFloorZ)
	{
		tmFloorZ = bottomSlope;
	}
	if(lowFloorZ < tmDropoffZ)
	{
		tmDropoffZ = lowFloorZ;
	}
	if(ld->special)
	{ // Contacted a special line, add it to the list
		specHitLines[numSpecHit] = ld;
		numSpecHit++;
	}
	return(true);
}

