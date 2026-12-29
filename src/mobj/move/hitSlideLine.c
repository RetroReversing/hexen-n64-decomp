#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define ST_HORIZONTAL 0
#define ST_VERTICAL 1
#define ANG180 0x80000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
extern fixed_t tmymove;
extern fixed_t tmxmove;
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);
extern mobj_t *slideMo;
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
float cosFloat(float);
float func_80059D80(float);

/* Slides the pending move (tmxmove, tmymove) along a blocking line: zeroes the component into a horizontal or vertical wall, otherwise projects the move onto the line's direction. */ void hitSlideLine (line_t *ld)
{
	int                     side;
	angle_t         lineangle, moveangle, deltaangle;
	fixed_t         movelen, newlen;


	if (ld->slopetype == ST_HORIZONTAL)
	{
		tmymove = 0;
		return;
	}
	if (ld->slopetype == ST_VERTICAL)
	{
		tmxmove = 0;
		return;
	}

	side = pointOnLineSide (slideMo->x, slideMo->y, ld);

	lineangle = pointToAngleFrom (0,0, ld->dx, ld->dy);
	if (side == 1)
		lineangle += ANG180;
	moveangle = pointToAngleFrom (0,0, tmxmove, tmymove);
	deltaangle = moveangle-lineangle;
	if (deltaangle > ANG180)
		deltaangle += ANG180;
//              I_Error ("SlideLine: ang>ANG180");

	lineangle >>= ANGLETOFINESHIFT;
	deltaangle >>= ANGLETOFINESHIFT;

	movelen = P_AproxDistance (tmxmove, tmymove);
	newlen = FixedMul (movelen, finecosine(deltaangle));
	tmxmove = FixedMul (newlen, finecosine(lineangle));
	tmymove = FixedMul (newlen, finesine(lineangle));
}

