#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define ANGLETOFINESHIFT 19
#define FRACBITS 16
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACUNIT (1<<FRACBITS)
#define PT_ADDLINES 1
#define PT_ADDTHINGS 2
extern mobj_t *shootThing;
float cosFloat(float);
float func_80059D80(float);
extern fixed_t shootZ;
extern fixed_t aimUpperBound;
extern fixed_t aimLowerBound;
extern fixed_t attackRange;
extern mobj_t *linetarget;
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean aimTraverse (intercept_t *in);
extern fixed_t aimSlope;

/* Traces a line from the shooter along angle for distance, looking for a target to auto-aim at; returns the aim slope to that target, or 0 if nothing is hit. */ fixed_t aimLineAttack (mobj_t *t1, angle_t angle, fixed_t distance)
{
	fixed_t         x2, y2;

	angle >>= ANGLETOFINESHIFT;
	shootThing = t1;
	x2 = t1->x + (distance>>FRACBITS)*finecosine(angle);
	y2 = t1->y + (distance>>FRACBITS)*finesine(angle);
	shootZ = t1->z + (t1->height>>1) + 8*FRACUNIT;
	aimUpperBound = 100*FRACUNIT/160;    // can't shoot outside view angles
	aimLowerBound = -100*FRACUNIT/160;
	attackRange = distance;
	linetarget = NULL;

	pathTraverse ( t1->x, t1->y, x2, y2
		, PT_ADDLINES|PT_ADDTHINGS, aimTraverse );

	if (linetarget)
		return aimSlope;
	return 0;
}

