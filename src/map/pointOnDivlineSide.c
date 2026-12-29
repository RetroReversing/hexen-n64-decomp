#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))


/* Returns 1 if the point (x, y) is on the back side of the divline and 0 if it is on the front, using the sign bits first and a fixed-point cross product otherwise. */ int pointOnDivlineSide (fixed_t x, fixed_t y, divline_t *line)
{
	fixed_t dx,dy;
	fixed_t left, right;

	if (!line->dx)
	{
		if (x <= line->x)
			return line->dy > 0;
		return line->dy < 0;
	}
	if (!line->dy)
	{
		if (y <= line->y)
			return line->dx < 0;
		return line->dx > 0;
	}

	dx = (x - line->x);
	dy = (y - line->y);

// try to quickly decide by looking at sign bits
	if ( (line->dy ^ line->dx ^ dx ^ dy)&0x80000000 )
	{
		if ( (line->dy ^ dx) & 0x80000000 )
			return 1;       // (left is negative)
		return 0;
	}

	left = FixedMul ( line->dy>>8, dx>>8 );
	right = FixedMul ( dy>>8 , line->dx>>8 );

	if (right < left)
		return 0;               // front side
	return 1;                       // back side
}

