#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define KORAX_DELTAANGLE (85*ANGLE_1)
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define KORAX_ARM_EXTENSION_LONG (55*FRACUNIT)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define KORAX_ARM6_HEIGHT (53*FRACUNIT)
#define mobjtype_t short
float cosFloat(float);
float func_80059D80(float);
mobj_t *spawnMissile(fixed_t x, fixed_t y, fixed_t z, mobj_t *source, mobj_t *dest, mobjtype_t type);

/* Spawns a missile at the end of one of Korax's arms: 55 units out from the boss at its facing plus 85 degrees, at arm height. */ void spawnKoraxArmMissile(mobj_t *actor, int type)
{
	mobj_t *missile;
	angle_t fineAngle;
	fixed_t x,y,z;

	fineAngle = (actor->angle + KORAX_DELTAANGLE) >> ANGLETOFINESHIFT;
	x = actor->x + FixedMul(KORAX_ARM_EXTENSION_LONG, finecosine(fineAngle));
	y = actor->y + FixedMul(KORAX_ARM_EXTENSION_LONG, finesine(fineAngle));
	z = actor->z - actor->floorclip + KORAX_ARM6_HEIGHT;
	missile = spawnMissile(x,y,z,actor, actor->target, type);
}

