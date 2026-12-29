#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MT_SORCFX2 376
#define S_SORCFX2_ORBIT1 2719
#define S_NULL 0
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);

/* Replaces the sorcerer ball with two orbiting fx, one clockwise and one counter-clockwise, both keeping the ball's angle and target. */
void sorcBallSpawnOrbiters(mobj_t *ball)
{
	mobj_t *orbiter;

	orbiter = spawnMobj(ball->x, ball->y, ball->z, MT_SORCFX2);
	if (orbiter)
	{
		orbiter->target = ball->target;
		orbiter->args[0] = 0;					// CW
		orbiter->special1 = ball->angle;				// Set angle
		setMobjStateNoAction(orbiter, S_SORCFX2_ORBIT1);
	}
	orbiter = spawnMobj(ball->x, ball->y, ball->z, MT_SORCFX2);
	if (orbiter)
	{
		orbiter->target = ball->target;
		orbiter->args[0] = 1;					// CCW
		orbiter->special1 = ball->angle;				// Set angle
		setMobjStateNoAction(orbiter, S_SORCFX2_ORBIT1);
	}
	setMobjStateNoAction(ball, S_NULL);
}
