#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16


/* Returns 0 if the point (x, y) is on the front side of line and 1 if it is on the back, using a cross product against the line's direction; axis-aligned lines take a shortcut. */ int pointOnLineSide (fixed_t x, fixed_t y, line_t *line)
{
	fixed_t dx,dy;
	fixed_t left, right;

	if (!line->dx)
	{
		if (x <= line->v1->x)
			return line->dy > 0;
		return line->dy < 0;
	}
	if (!line->dy)
	{
		if (y <= line->v1->y)
			return line->dx < 0;
		return line->dx > 0;
	}

	dx = (x - line->v1->x);
	dy = (y - line->v1->y);

	left = FixedMul ( line->dy>>FRACBITS , dx );
	right = FixedMul ( dy , line->dx>>FRACBITS );

	if (right < left)
		return 0;               // front side
	return 1;                       // back side
}

