#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_SHADOW 0x40000
#define MF_ALTSHADOW 0x20000
#define MAULATORTICS (25*30)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
extern int levelTime;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
extern int rndIndex;
extern u8 pRandomTable[];
void minotaurFindTarget(mobj_t *actor);
void setMoveDirAngle(mobj_t *actor);
boolean tryWalk(mobj_t *actor);

/* Minotaur wander think: clears the shadow flags, retargets now and then, turns when blocked, and kills itself after MAULATORTICS. */ void minotaurWander(mobj_t *actor)
{
	unsigned int *startTime = (unsigned int *)actor->args;

	actor->flags &= ~MF_SHADOW;			// In case pain caused him to 
	actor->flags &= ~MF_ALTSHADOW;		// skip his fade in.

	if ((levelTime - *startTime) >= MAULATORTICS)
	{
		P_DamageMobj(actor,NULL,NULL,10000);
		return;
	}

	if (P_Random()<30)
		minotaurFindTarget(actor);		// adjust to closest target

	if (P_Random()<6)
	{
		//Choose new direction
		actor->movedir = P_Random() % 8;
		setMoveDirAngle(actor);
	}
	if (!tryWalk(actor))
	{
		// Turn
		if (P_Random() & 1)
			actor->movedir = (++actor->movedir)%8;
		else
			actor->movedir = (actor->movedir+7)%8;
		setMoveDirAngle(actor);
	}
}

