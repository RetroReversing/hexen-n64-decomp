#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHADOW 0x40000
#define MF_ALTSHADOW 0x20000
#define MAULATORTICS (25*30)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MF_SHOOTABLE 4
#define S_MNTR_LOOK1 2000
extern int levelTime;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
extern int rndIndex;
extern u8 pRandomTable[];
void minotaurFindTarget(mobj_t *actor);
boolean setMobjState(mobj_t *mobj, s16 state);
void setMoveDirAngle(mobj_t *actor);
boolean P_CheckMeleeRange(mobj_t *actor);
void startSound(mobj_t *origin, int sound_id);
boolean P_CheckMissileRange(mobj_t *actor);
boolean tryWalk(mobj_t *actor);
void newChaseDir(mobj_t *actor);

/* Minotaur chase think: clears the shadow flags, removes the minotaur once its lifetime (MAULATORTICS) runs out, re-targets when needed, then melees, fires a missile, or walks toward its target. */ void minotaurChase(mobj_t *actor)
{
	unsigned int *starttime = (unsigned int *)actor->args;

	actor->flags &= ~MF_SHADOW;			// In case pain caused him to 
	actor->flags &= ~MF_ALTSHADOW;		// skip his fade in.

	if ((levelTime - *starttime) >= MAULATORTICS)
	{
		P_DamageMobj(actor,NULL,NULL,10000);
		return;
	}

	if (P_Random()<30)
		minotaurFindTarget(actor);		// adjust to closest target

	if (!actor->target || (actor->target->health <= 0) ||
		!(actor->target->flags&MF_SHOOTABLE))
	{ // look for a new target
		setMobjState(actor, S_MNTR_LOOK1);
		return;
	}

	setMoveDirAngle(actor);
	actor->reactiontime=0;

	// Melee attack
	if (actor->info->meleestate && P_CheckMeleeRange(actor))
	{
		if(actor->info->attacksound)
		{
			startSound (actor, actor->info->attacksound);
		}
		setMobjState (actor, actor->info->meleestate);
		return;
	}

	// Missile attack
	if (actor->info->missilestate && P_CheckMissileRange(actor))
	{
		setMobjState (actor, actor->info->missilestate);
		return;
	}

	// chase towards target
	if (!tryWalk(actor))
	{
		newChaseDir(actor);
	}

	// Active sound
	if(actor->info->activesound && P_Random() < 6)
	{
		startSound(actor, actor->info->activesound);
	}

}

