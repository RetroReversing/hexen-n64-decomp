#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANG90 0x40000000
#define ANGLETOFINESHIFT 19
#define mobjtype_t short
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_ICEGUY_FX 362
mobj_t *spawnMissileXYZ(fixed_t x, fixed_t y, fixed_t z, mobj_t *source, mobj_t *dest, mobjtype_t type);
float cosFloat(float);
float func_80059D80(float);
void startSound(mobj_t *origin, int sound_id);

/* Ice guy attack: fires two ice shards from the actor's sides, at right angles to its facing toward its target, then plays the attack sound. */ void iceGuyAttack(mobj_t *actor)
{
	fixed_t fineAngle;

	if(!actor->target) 
	{
		return;
	}
	fineAngle = (actor->angle+ANG90)>>ANGLETOFINESHIFT;
	spawnMissileXYZ(actor->x+FixedMul(actor->radius>>1,
		finecosine(fineAngle)), actor->y+FixedMul(actor->radius>>1,
		finesine(fineAngle)), actor->z+40*FRACUNIT, actor, actor->target,
		MT_ICEGUY_FX);
	fineAngle = (actor->angle-ANG90)>>ANGLETOFINESHIFT;
	spawnMissileXYZ(actor->x+FixedMul(actor->radius>>1,
		finecosine(fineAngle)), actor->y+FixedMul(actor->radius>>1,
		finesine(fineAngle)), actor->z+40*FRACUNIT, actor, actor->target,
		MT_ICEGUY_FX);
	startSound(actor, actor->info->attacksound);
}

