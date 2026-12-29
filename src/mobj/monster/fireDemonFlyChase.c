#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_SHOOTABLE 4
#define true 1
#define FIREDEMON_ATTACK_RANGE 64*8*FRACUNIT
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define ANGLE_90 0x40000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define MF_JUSTATTACKED 128
extern int fireDemonWeaveTable[];
boolean lookForPlayers(mobj_t *actor, boolean allaround);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
float cosFloat(float);
float func_80059D80(float);
void setMoveDirAngle(mobj_t *actor);
boolean tryWalk(mobj_t *actor);
void newChaseDir(mobj_t *actor);
boolean P_CheckMissileRange(mobj_t *actor);
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);

/* Fire demon flying AI: bobs up and down on the weave table, strafes around its target, runs normal movement, and fires a missile when in range. */ void fireDemonFlyChase(mobj_t *actor)
{
	int weaveIndex = actor->special1;
	mobj_t *target = actor->target;
	angle_t strafeAngle;
	fixed_t dist;

	if(actor->reactiontime) actor->reactiontime--;
	if(actor->threshold) actor->threshold--;

	// Float up and down
	actor->z += fireDemonWeaveTable[weaveIndex];
	actor->special1 = (weaveIndex+2)&63;

	// Insure it stays above certain height
	if (actor->z < actor->floorz + (64*FRACUNIT))
	{
		actor->z += 2*FRACUNIT;
	}

	if(!actor->target || !(actor->target->flags&MF_SHOOTABLE))
	{	// Invalid target
		lookForPlayers(actor,true);
		return;
	}

	// Strafe
	if (actor->special2 > 0)
	{
		actor->special2--;
	}
	else
	{
		actor->special2 = 0;
		actor->momx = actor->momy = 0;
		dist = P_AproxDistance(actor->x - target->x, actor->y - target->y);
		if (dist < FIREDEMON_ATTACK_RANGE)
		{
			if (P_Random()<30)
			{
				strafeAngle = pointToAngleFrom(actor->x, actor->y, target->x, target->y);
				if (P_Random()<128)
					strafeAngle += ANGLE_90;
				else
					strafeAngle -= ANGLE_90;
				strafeAngle>>=ANGLETOFINESHIFT;
				actor->momx = FixedMul(8*FRACUNIT, finecosine(strafeAngle));
				actor->momy = FixedMul(8*FRACUNIT, finesine(strafeAngle));
				actor->special2 = 3;		// strafe time
			}
		}
	}

	setMoveDirAngle(actor);

	// Normal movement
	if (!actor->special2)
	{
		if (--actor->movecount<0 || !tryWalk (actor))
		{
			newChaseDir (actor);
		}
	}

	// Do missile attack
	if (!(actor->flags&MF_JUSTATTACKED))
	{
		if (P_CheckMissileRange(actor) && (P_Random()<20))
		{
			setMobjState (actor, actor->info->missilestate);
			actor->flags |= MF_JUSTATTACKED;
			return;
		}
	}
	else
	{
		actor->flags &= ~MF_JUSTATTACKED;
	}

	// make active sound
	if(actor->info->activesound && P_Random() < 3)
	{
		startSound(actor, actor->info->activesound);
	}
}

