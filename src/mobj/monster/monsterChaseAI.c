#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define sk_nightmare 4
#define ANG90 0x40000000
#define MF_SHOOTABLE 4
#define true 1
#define MF_JUSTATTACKED 128
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_BISHOP 322
#define MT_PIG 282
#define SFX_PIG_ACTIVE1 125
#define MF2_BOSS 0x00008000
extern int gameSkill;
boolean lookForPlayers(mobj_t *actor, boolean allaround);
boolean setMobjState(mobj_t *mobj, s16 state);
void newChaseDir(mobj_t *actor);
void mobjUpdateTargetSight(mobj_t *actor);
boolean checkMeleeRange(mobj_t *actor);
void startSound(mobj_t *origin, int sound_id);
boolean checkMonsterAttack(mobj_t *actor);
extern boolean netgame;
extern s16 mobjTargetSeen;
boolean tryWalk(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];

/* Per-tic monster AI: turns toward its move direction, finds a target if it has none, attacks (melee or missile) when able, otherwise chases the target and makes its active sound. */ void monsterChaseAI(mobj_t *actor)
{
	int angleDelta;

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

	mobjUpdateTargetSight(actor);
	if (actor->info->meleestate && checkMeleeRange (actor))
	{
		if(actor->info->attacksound)
		{
			startSound (actor, actor->info->attacksound);
		}
		setMobjState (actor, actor->info->meleestate);
		return;
	}

//
// check for missile attack
//
	if (actor->info->missilestate)
	{
		if (gameSkill < sk_nightmare && actor->movecount)
			goto nomissile;
		if (!checkMonsterAttack (actor))
			goto nomissile;
		setMobjState (actor, actor->info->missilestate);
		actor->flags |= MF_JUSTATTACKED;
		return;
	}
nomissile:

//
// possibly choose another target
//
	if (netgame && !actor->threshold && !mobjTargetSeen )
	{
		if (lookForPlayers(actor,true))
			return;         // got a new target
	}

//
// chase towards player
//
	if (--actor->movecount<0 || !tryWalk (actor))
	{
		newChaseDir (actor);
	}

//
// make active sound
//
	if(actor->info->activesound && P_Random() < 3)
	{
		if(actor->type == MT_BISHOP && P_Random() < 128)
		{
			startSound(actor, actor->info->seesound);
		}
		else if(actor->type == MT_PIG)
		{
			startSound(actor, SFX_PIG_ACTIVE1+(P_Random()&1));
		}
		else if(actor->flags2&MF2_BOSS)
		{
			startSound(NULL, actor->info->activesound);
		}
		else
		{
			startSound(actor, actor->info->activesound);
		}
	}
}

