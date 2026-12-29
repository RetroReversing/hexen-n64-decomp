#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define SORCFX4_SPREAD_ANGLE 20
#define FRACBITS 16
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define mobjtype_t short
#define MT_SORCFX4 380
float func_80059D80(float);
mobj_t *spawnMissileAngle(mobj_t *source, mobjtype_t type, angle_t angle, fixed_t momz);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);

/* Fires one homing sorcerer fireball (MT_SORCFX4) from the ball's angle, offset by a sine-spread step; each step advances args[4] by 15. */
void sorcFireRapidSpell(mobj_t *actor)
{
	angle_t shotAngle;
	mobj_t *missile;
	int spreadAngle, fineIndex;
	mobj_t *sorcerer = actor->target;
	mobj_t *destMobj = sorcerer->target;
	int dist;

	fineIndex = actor->args[4] << 5;
	actor->args[4] += 15;
	spreadAngle = (finesine(fineIndex))*SORCFX4_SPREAD_ANGLE;
	spreadAngle = (spreadAngle>>FRACBITS)*ANGLE_1;
	shotAngle = actor->angle + spreadAngle;
	missile = spawnMissileAngle(sorcerer, MT_SORCFX4, shotAngle, 0);
	if (missile)
	{
		missile->special2 = 35*5/2;		// 5 seconds
		dist = P_AproxDistance(destMobj->x - missile->x, destMobj->y - missile->y);
		dist = dist/missile->info->speed;
		if(dist < 1) dist = 1;
		missile->momz = (destMobj->z-missile->z)/dist;
	}
}
