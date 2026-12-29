#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define HITDICE(a) ((1+(P_Random()&7))*a)
boolean P_CheckMeleeRange(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Melee life steal: on a successful melee hit (about 86% of the time), damages the actor's target and heals the actor by the same amount. */
void meleeLifeSteal(mobj_t *actor)
{
	int amount;

	if(P_CheckMeleeRange(actor) && (P_Random()<220))
	{
		amount = HITDICE(2);
		P_DamageMobj(actor->target, actor, actor, amount);
		actor->health += amount;
	}
}

