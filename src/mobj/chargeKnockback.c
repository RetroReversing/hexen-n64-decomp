#include "decompdecomp_sync_97d882c6f73f835645c1.h"
#line 1 "func.c"
#define ANGLETOFINESHIFT 19
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define HITDICE(a) ((1+(P_Random()&7))*a)
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
extern int rndIndex;
extern u8 pRandomTable[];
float cosFloat(float);
float func_80059D80(float);
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Charge hit: pushes the target away from the charging mobj with a random thrust,
 * damages it, then ends the source's charge. */
void chargeKnockback(mobj_t *source, mobj_t *target)
{
	angle_t angle;
	fixed_t thrust;

	angle = pointToAngleFrom(source->x, source->y, target->x, target->y);
	angle >>= ANGLETOFINESHIFT;
	thrust = 16*FRACUNIT+(P_Random()<<10);
	target->momx += FixedMul(thrust, finecosine(angle));
	target->momy += FixedMul(thrust, finesine(angle));
	P_DamageMobj(target, NULL, source, HITDICE(4));
	if(target->player)
	{
		target->reactiontime = 14+(P_Random()&7);
	}
	source->args[0] = 0;			// Stop charging
}

