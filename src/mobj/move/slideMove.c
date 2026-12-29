#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FRACBITS 16
extern fixed_t tmxmove;
#define FRACUNIT (1<<FRACBITS)
#define PT_ADDLINES 1
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
extern mobj_t *slideMo;
extern fixed_t bestSlideFrac;
extern fixed_t tmxmove, tmymove;
extern line_t *bestSlideLine;
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean slideTraverse(intercept_t *in);
boolean tryMove(mobj_t *thing, fixed_t x, fixed_t y);
void hitSlideLine(line_t *ld);

/* Slides an actor along the walls it hits: traces the leading and trailing corners, then retries with the remainder clipped to the wall, or stairsteps if blocked. */
void slideMove(mobj_t *mo)
{
	fixed_t         leadX, leadY;
	fixed_t         trailX, trailY;
	fixed_t         newX, newY;
	int                     hitCount;

	slideMo = mo;
	hitCount = 0;
retry:
	if (++hitCount == 3)
		goto stairstep;                 // don't loop forever

	// trace along the three leading corners
	if (mo->momx > 0)
	{
		leadX = mo->x + mo->radius;
		trailX = mo->x - mo->radius;
	}
	else
	{
		leadX = mo->x - mo->radius;
		trailX = mo->x + mo->radius;
	}

	if (mo->momy > 0)
	{
		leadY = mo->y + mo->radius;
		trailY = mo->y - mo->radius;
	}
	else
	{
		leadY = mo->y - mo->radius;
		trailY = mo->y + mo->radius;
	}

	bestSlideFrac = FRACUNIT+1;

	pathTraverse ( leadX, leadY, leadX+mo->momx, leadY+mo->momy,
	 PT_ADDLINES, slideTraverse );
	pathTraverse ( trailX, leadY, trailX+mo->momx, leadY+mo->momy,
	 PT_ADDLINES, slideTraverse );
	pathTraverse ( leadX, trailY, leadX+mo->momx, trailY+mo->momy,
	 PT_ADDLINES, slideTraverse );

	// move up to the wall
	if(bestSlideFrac == FRACUNIT+1)
	{ // the move must have hit the middle, so stairstep
stairstep:
		if(!tryMove(mo, mo->x, mo->y+mo->momy))
		{
			tryMove(mo, mo->x+mo->momx, mo->y);
		}
		return;
	}

	bestSlideFrac -= 0x800; // fudge a bit to make sure it doesn't hit
	if (bestSlideFrac > 0)
	{
		newX = FixedMul (mo->momx, bestSlideFrac);
		newY = FixedMul (mo->momy, bestSlideFrac);
		if (!tryMove (mo, mo->x+newX, mo->y+newY))
			goto stairstep;
	}

	// now continue along the wall
	bestSlideFrac = FRACUNIT-(bestSlideFrac+0x800); // remainder
	if (bestSlideFrac > FRACUNIT)
		bestSlideFrac = FRACUNIT;
	if (bestSlideFrac <= 0)
		return;

	tmxmove = FixedMul (mo->momx, bestSlideFrac);
	tmymove = FixedMul (mo->momy, bestSlideFrac);

	hitSlideLine (bestSlideLine);                         // clip the moves

	mo->momx = tmxmove;
	mo->momy = tmymove;

	if (!tryMove (mo, mo->x+tmxmove, mo->y+tmymove))
	{
		goto retry;
	}
}
