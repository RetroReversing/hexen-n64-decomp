#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define sk_nightmare 4
#define ANG90 0x40000000
#define MF_SHOOTABLE 4
#define true 1
#define MF_JUSTATTACKED 128
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define CLASS_BOSS_STRAFE_RANGE 64*10*FRACUNIT
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define ANGLE_90 0x40000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
extern int gameSkill;
boolean lookForPlayers(mobj_t *actor, boolean allaround);
boolean setMobjState(mobj_t *mobj, s16 state);
void newChaseDir(mobj_t *actor);
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int rndIndex;
extern u8 pRandomTable[];
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
float cosFloat(float);
float func_80059D80(float);
boolean P_CheckMissileRange(mobj_t *actor);
extern boolean netgame;
boolean checkSight(mobj_t *t1, mobj_t *t2);
boolean tryWalk(mobj_t *actor);

/* Per-tic chase AI for a monster: turns toward its move direction, picks or drops targets, strafes near the target, fires missiles when able, and otherwise moves toward the player. */
void monsterChase(mobj_t *actor)
{
	int angleDelta;
	fixed_t dist;
	angle_t strafeAngle;
	mobj_t *chaseTarget;

	if(actor->reactiontime)
	{
		actor->reactiontime--;
	}

	// Modify target threshold
	if(actor->threshold)
	{
		actor->threshold--;
	}

	if(gameSkill == sk_nightmare)
	{ // Monsters move faster in nightmare mode
		actor->tics -= actor->tics/2;
		if(actor->tics < 3)
		{
			actor->tics = 3;
		}
	}

//
// turn towards movement direction if not there yet
//

	if(actor->movedir < 8)
	{
		actor->angle &= (7<<29);
		angleDelta = actor->angle-(actor->movedir << 29);
		if(angleDelta > 0)
		{
			actor->angle -= ANG90/2;
		}
		else if(angleDelta < 0)
		{
			actor->angle += ANG90/2;
		}
	}

	if(!actor->target || !(actor->target->flags&MF_SHOOTABLE))
	{ // look for a new target
		if(lookForPlayers(actor, true))
		{ // got a new target
			return;
		}
		setMobjState(actor, actor->info->spawnstate);
		return;
	}

//
// don't attack twice in a row
//

	if(actor->flags & MF_JUSTATTACKED)
	{
		actor->flags &= ~MF_JUSTATTACKED;
		if (gameSkill != sk_nightmare)
			newChaseDir (actor);
		return;
	}

	// Strafe
	if (actor->special2 > 0)
	{
		actor->special2--;
	}
	else
	{
		chaseTarget = actor->target;
		actor->special2 = 0;
		actor->momx = actor->momy = 0;
		dist=P_AproxDistance(actor->x - chaseTarget->x,
								actor->y - chaseTarget->y);
		if (dist < CLASS_BOSS_STRAFE_RANGE)
		{
			if (P_Random()<100)
			{
				strafeAngle = pointToAngleFrom(actor->x, actor->y,
									chaseTarget->x, chaseTarget->y);
				if (P_Random()<128)
					strafeAngle += ANGLE_90;
				else
					strafeAngle -= ANGLE_90;
				strafeAngle>>=ANGLETOFINESHIFT;
				actor->momx = FixedMul(13*FRACUNIT, finecosine(strafeAngle));
				actor->momy = FixedMul(13*FRACUNIT, finesine(strafeAngle));
				actor->special2 = 3;		// strafe time
			}
		}
	}

//
// check for missile attack
//

	if (actor->info->missilestate)
	{
		if (gameSkill < sk_nightmare && actor->movecount)
			goto nomissile;
		if (!P_CheckMissileRange (actor))
			goto nomissile;
		setMobjState (actor, actor->info->missilestate);
		actor->flags |= MF_JUSTATTACKED;
		return;
	}
nomissile:

//
// possibly choose another target
//

	if (netgame && !actor->threshold && !checkSight (actor, actor->target) )
	{
		if (lookForPlayers(actor,true))
			return;         // got a new target
	}

//
// chase towards player
//

	if (!actor->special2)
	{
		if (--actor->movecount<0 || !tryWalk (actor))
		{
			newChaseDir (actor);
		}
	}
}

