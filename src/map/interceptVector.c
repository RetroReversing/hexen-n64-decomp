#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
fixed_t fixedDiv(fixed_t a, fixed_t b);

/* Returns the fraction (16.16) along trace line `trace` where it crosses divline `line`, or 0 if the two are parallel. */
fixed_t interceptVector(divline_t *trace, divline_t *line)
{
	fixed_t frac, num, den;

	den = FixedMul(line->dy >> 8, trace->dx) - FixedMul(line->dx >> 8, trace->dy);
	if (den == 0)
		return 0;
	num = FixedMul((line->x - trace->x) >> 8, line->dy) +
		FixedMul((trace->y - line->y) >> 8, line->dx);
	frac = fixedDiv(num, den);

	return frac;
}
