#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define mobjtype_t short
#define MT_SORCFX1 375
#define BOUNCE_TIME_UNIT (35/2)
mobj_t *spawnMissileAngle(mobj_t *source, mobjtype_t type, angle_t angle, fixed_t momz);

/* Fires two sorcerer ball missiles from the caster's target, 70 degrees to either side of the caster's facing. */
void sorcBallFireSpread(mobj_t *caster)
{
	mobj_t *missile;
	angle_t leftAngle, rightAngle;
	mobj_t *shooter=(mobj_t *)caster->target;

	leftAngle = caster->angle + ANGLE_1*70;
	rightAngle = caster->angle - ANGLE_1*70;
	missile = spawnMissileAngle(shooter, MT_SORCFX1, leftAngle, 0);
	if (missile)
	{
		missile->target = shooter;
		missile->special1 = (int)shooter->target;
		missile->args[4] = BOUNCE_TIME_UNIT;
		missile->args[3] = 15;				// Bounce time in seconds
	}
	missile = spawnMissileAngle(shooter, MT_SORCFX1, rightAngle, 0);
	if (missile)
	{
		missile->target = shooter;
		missile->special1 = (int)shooter->target;
		missile->args[4] = BOUNCE_TIME_UNIT;
		missile->args[3] = 15;				// Bounce time in seconds
	}
}
