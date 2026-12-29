#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define ANGLETOFINESHIFT 19
#define FRACBITS 16
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACUNIT (1<<FRACBITS)
#define PT_ADDLINES 1
#define PT_ADDTHINGS 2
#define mobjtype_t short
#define MT_PUNCHPUFF 227
#define SFX_FIGHTER_PUNCH_MISS 56
#define MT_HAMMERPUFF 234
#define MT_AXEPUFF 229
#define MT_AXEPUFF_GLOW 230
#define SFX_FIGHTER_HAMMER_MISS 61
#define MT_FLAMEPUFF 242
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
extern mobj_t *shootThing;
extern int laDamage;
float cosFloat(float);
float func_80059D80(float);
extern fixed_t shootZ;
extern fixed_t attackRange;
extern fixed_t aimSlope;
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean shootTraverse (intercept_t *in);
extern mobjtype_t puffType;
void startSound(mobj_t *origin, int sound_id);
void spawnPuff(fixed_t x, fixed_t y, fixed_t z);

/* Fires a hitscan attack from t1 along angle for distance, traces it with shootTraverse, and plays the miss sound or puff for the current puffType. */ /* Fires a hitscan attack from t1 along angle for distance, traces it with shootTraverse, and plays the miss sound or puff for the current puffType. */ void lineAttack (mobj_t *t1, angle_t angle, fixed_t distance, fixed_t slope, int damage)
{
	fixed_t         x2, y2;

	angle >>= ANGLETOFINESHIFT;
	shootThing = t1;
	laDamage = damage;
	x2 = t1->x + (distance>>FRACBITS)*finecosine(angle);
	y2 = t1->y + (distance>>FRACBITS)*finesine(angle);
	shootZ = t1->z + (t1->height>>1) + 8*FRACUNIT;
	shootZ -= t1->floorclip;
	attackRange = distance;
	aimSlope = slope;

	if(pathTraverse(t1->x, t1->y, x2, y2, PT_ADDLINES|PT_ADDTHINGS,
		shootTraverse))
	{
		switch(puffType)
		{
			case MT_PUNCHPUFF:
				startSound(t1, SFX_FIGHTER_PUNCH_MISS);
				break;
			case MT_HAMMERPUFF:
			case MT_AXEPUFF:
			case MT_AXEPUFF_GLOW:
				startSound(t1, SFX_FIGHTER_HAMMER_MISS);
				break;
			case MT_FLAMEPUFF:
				spawnPuff(x2, y2, shootZ+FixedMul(slope, distance));
				break;
			default:
				break;
		}
	}
}

