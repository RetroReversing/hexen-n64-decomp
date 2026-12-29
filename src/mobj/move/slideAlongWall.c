#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define PT_ADDLINES 1
#define ANG180 0x80000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
extern mobj_t *slideMo;
extern line_t *bestSlideLine;
extern fixed_t bestSlideFrac;
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean slideFindBestLine(intercept_t *in);
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
float cosFloat(float);
float func_80059D80(float);

/* Slides a blocked mobj along the nearest wall it would hit: finds the leading-corner line, mirrors the move direction over it, and applies friction to the new momentum. */ void slideAlongWall(mobj_t *mo)
{
	fixed_t         leadx, leady;
	int             side;
	angle_t         lineangle, moveangle, deltaangle;
	fixed_t         movelen;

	slideMo = mo;

//
// pathTrace along the three leading corners
//
	if(mo->momx > 0)
	{
		leadx = mo->x+mo->radius;
	}
	else
	{
		leadx = mo->x-mo->radius;
	}
	if(mo->momy > 0)
	{
		leady = mo->y+mo->radius;
	}
	else
	{
		leady = mo->y-mo->radius;
	}
	bestSlideLine = NULL;
	bestSlideFrac = FRACUNIT+1;
	pathTraverse(leadx, leady, leadx+mo->momx, leady+mo->momy,
		PT_ADDLINES, slideFindBestLine);

	if(!bestSlideLine)
	{
		return;
	}
	side = pointOnLineSide(mo->x, mo->y, bestSlideLine);
	lineangle = pointToAngleFrom(0, 0, bestSlideLine->dx,
		bestSlideLine->dy);
	if(side == 1)
		lineangle += ANG180;
	moveangle = pointToAngleFrom(0, 0, mo->momx, mo->momy);
	deltaangle = (2*lineangle)-moveangle;
//	if (deltaangle > ANG180)
//		deltaangle += ANG180;
//              I_Error ("SlideLine: ang>ANG180");

	lineangle >>= ANGLETOFINESHIFT;
	deltaangle >>= ANGLETOFINESHIFT;

	movelen = P_AproxDistance(mo->momx, mo->momy);
	movelen = FixedMul(movelen, 0.75*FRACUNIT); // friction
	if (movelen < FRACUNIT) movelen = 2*FRACUNIT;
	mo->momx = FixedMul(movelen, finecosine(deltaangle));
	mo->momy = FixedMul(movelen, finesine(deltaangle));
}

