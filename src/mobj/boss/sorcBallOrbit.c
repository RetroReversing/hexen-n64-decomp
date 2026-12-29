#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define FRACBITS 16
#define MF2_REFLECTIVE 0x80000000
#define MF2_INVULNERABLE 0x08000000
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define SORC_DEFENSE_HEIGHT 45
#define FRACUNIT (1<<FRACBITS)
#define mobjtype_t short
#define MT_SORCFX2_T1 377
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);
float cosFloat(float);
float func_80059D80(float);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);

/* Orbits the defensive balls around the sorcerer (actor->target), one step per tic; the balls expire when the sorcerer dies or its timer runs out. */
void sorcBallOrbit(mobj_t *actor)
{
	angle_t angle;
	fixed_t x,y,z;
	mobj_t *sorcerer = actor->target;
	fixed_t orbitRadius = sorcerer->info->radius<<FRACBITS;

	if ((sorcerer->health <= 0) ||		// Sorcerer is dead
		(!sorcerer->args[0]))				// Time expired
	{
		setMobjStateNoAction(actor, actor->info->deathstate);
		sorcerer->args[0] = 0;
		sorcerer->flags2 &= ~MF2_REFLECTIVE;
		sorcerer->flags2 &= ~MF2_INVULNERABLE;
	}

	if (actor->args[0] && (sorcerer->args[0]-- <= 0))		// Time expired
	{
		setMobjStateNoAction(actor, actor->info->deathstate);
		sorcerer->args[0] = 0;
		sorcerer->flags2 &= ~MF2_REFLECTIVE;
	}

	// Move to new position based on angle
	if (actor->args[0])		// Counter clock-wise
	{
		actor->special1 += ANGLE_1*10;
		angle = ((angle_t)actor->special1) >> ANGLETOFINESHIFT;
		x = sorcerer->x + FixedMul(orbitRadius, finecosine(angle));
		y = sorcerer->y + FixedMul(orbitRadius, finesine(angle));
		z = sorcerer->z - sorcerer->floorclip + SORC_DEFENSE_HEIGHT*FRACUNIT;
		z += FixedMul(15*FRACUNIT,finecosine(angle));
		// Spawn trailer
		spawnMobj(x,y,z, MT_SORCFX2_T1);
	}
	else			// Clock wise
	{
		actor->special1 -= ANGLE_1*10;
		angle = ((angle_t)actor->special1) >> ANGLETOFINESHIFT;
		x = sorcerer->x + FixedMul(orbitRadius, finecosine(angle));
		y = sorcerer->y + FixedMul(orbitRadius, finesine(angle));
		z = sorcerer->z - sorcerer->floorclip + SORC_DEFENSE_HEIGHT*FRACUNIT;
		z += FixedMul(20*FRACUNIT,finesine(angle));
		// Spawn trailer
		spawnMobj(x,y,z, MT_SORCFX2_T1);
	}

	actor->x = x;
	actor->y = y;
	actor->z = z;
}
