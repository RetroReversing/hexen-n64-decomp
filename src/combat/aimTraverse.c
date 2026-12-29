#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define ML_TWOSIDED 0x0004
#define false 0
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define true 1
#define MF_SHOOTABLE 4
void aimLineOpening(line_t *linedef);
extern fixed_t bottomSlope;
extern fixed_t topSlope;
extern fixed_t attackRange;
fixed_t fixedDiv(fixed_t a, fixed_t b);
extern fixed_t shootZ;
extern fixed_t aimLowerBound;
extern fixed_t aimUpperBound;
extern mobj_t *shootThing;
extern boolean netgame;
extern boolean deathmatch;
extern fixed_t aimSlope;
extern mobj_t *linetarget;

/* Aim trace callback: a two-sided line narrows the aim slope range; the first valid thing in the path sets aimSlope and linetarget. */ boolean         aimTraverse (intercept_t *hit)
{
	line_t          *hitLine;
	mobj_t          *hitThing;
	fixed_t         lineSlope, thingtopslope, thingbottomslope;
	fixed_t         aimDist;

	if (hit->isaline)
	{
		hitLine = hit->d.line;
		if ( !(hitLine->flags & ML_TWOSIDED) )
			return false;           // stop
//
// crosses a two sided line
// a two sided line will restrict the possible target ranges
		aimLineOpening (hitLine);

		if (bottomSlope >= topSlope)
			return false;           // stop

		aimDist = FixedMul (attackRange, hit->frac);

		if (hitLine->frontsector->floorheight != hitLine->backsector->floorheight)
		{
			lineSlope = fixedDiv (bottomSlope - shootZ , aimDist);
			if (lineSlope > aimLowerBound)
				aimLowerBound = lineSlope;
		}

		if (hitLine->frontsector->ceilingheight != hitLine->backsector->ceilingheight)
		{
			lineSlope = fixedDiv (topSlope - shootZ , aimDist);
			if (lineSlope < aimUpperBound)
				aimUpperBound = lineSlope;
		}

		if (aimUpperBound <= aimLowerBound)
			return false;           // stop

		return true;            // shot continues
	}

//
// shoot a thing
//
	hitThing = hit->d.thing;
	if (hitThing == shootThing)
		return true;            // can't shoot self
	if(!(hitThing->flags&MF_SHOOTABLE))
	{ // corpse or something
		return true;
	}
	if(hitThing->player && netgame && !deathmatch)
	{ // don't aim at fellow co-op players
		return true;
	}

// check angles to see if the thing can be aimed at

	aimDist = FixedMul (attackRange, hit->frac);
	thingtopslope = fixedDiv (hitThing->z+hitThing->height - shootZ , aimDist);
	if (thingtopslope < aimLowerBound)
		return true;            // shot over the thing
	thingbottomslope = fixedDiv (hitThing->z - shootZ, aimDist);
	if (thingbottomslope > aimUpperBound)
		return true;            // shot under the thing

//
// this thing can be hit!
//
	if (thingtopslope > aimUpperBound)
		thingtopslope = aimUpperBound;
	if (thingbottomslope < aimLowerBound)
		thingbottomslope = aimLowerBound;

	aimSlope = (thingtopslope+thingbottomslope)/2;
	linetarget = hitThing;

	return false;                   // don't go any farther
}

