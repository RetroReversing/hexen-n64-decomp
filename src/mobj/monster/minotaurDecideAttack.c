#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_MNTR_ATK4_1 2020
#define MF_SKULLFLY 0x1000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define MNTR_CHARGE_SPEED (23*FRACUNIT)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define S_MNTR_ATK3_1 2016
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);
void faceTargetMobj(mobj_t *actor);
float cosFloat(float);
float func_80059D80(float);
boolean setMobjState(mobj_t *mobj, s16 state);

/* Minotaur attack picker: charges at a target that is level with it and in range, fires a floor fire attack from farther off, otherwise swings in melee. */ void minotaurDecideAttack(mobj_t *actor)
{
	angle_t angle;
	mobj_t *target = actor->target;
	int dist;

	if (!target) return;
	dist = P_AproxDistance(actor->x-target->x, actor->y-target->y);

	if(target->z+target->height > actor->z
		&& target->z+target->height < actor->z+actor->height
		&& dist < 16*64*FRACUNIT
		&& dist > 1*64*FRACUNIT
		&& P_Random() < 230)
	{ // Charge attack
		// Don't call the state function right away
		setMobjStateNoAction(actor, S_MNTR_ATK4_1);
		actor->flags |= MF_SKULLFLY;
		faceTargetMobj(actor);
		angle = actor->angle>>ANGLETOFINESHIFT;
		actor->momx = FixedMul(MNTR_CHARGE_SPEED, finecosine(angle));
		actor->momy = FixedMul(MNTR_CHARGE_SPEED, finesine(angle));
		actor->args[4] = 35/2; // Charge duration
	}
	else if(target->z == target->floorz
		&& dist < 9*64*FRACUNIT
		&& P_Random() < 100)
	{ // Floor fire attack
		setMobjState(actor, S_MNTR_ATK3_1);
		actor->special2 = 0;
	}
	else
	{ // Swing attack
		faceTargetMobj(actor);
		// Don't need to call setMobjState because the current state
		// falls through to the swing attack
	}
}

