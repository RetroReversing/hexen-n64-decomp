#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
void faceTargetMobj(mobj_t *actor);
boolean P_CheckMeleeRange(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];
void mobjClearInvulnerable(mobj_t *actor);
boolean setMobjState(mobj_t *mobj, s16 state);

/* Faces the target and, when it is in melee range and a random roll passes, starts the melee attack state. */ void monsterTryMeleeAttack(mobj_t *actor)
{
	faceTargetMobj(actor);
	if(P_CheckMeleeRange(actor) && P_Random() < 32)
	{
		mobjClearInvulnerable(actor);
		setMobjState(actor, actor->info->meleestate);
	}
}

