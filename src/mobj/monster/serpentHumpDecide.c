#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MT_SERPENTLEADER 316
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_SERPENT_SURFACE1 2110
#define S_SERPENT_HUMP1 2095
#define SFX_SERPENT_ACTIVE 86
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);
boolean P_CheckMeleeRange(mobj_t *actor);
void startSound(mobj_t *origin, int sound_id);

/* Serpent action: at random, picks a surface missile attack or a hump, and a leader that is not in melee range may also surface; the hump does not appear within melee range. */ void serpentHumpDecide(mobj_t *actor)
{
	if(actor->type == MT_SERPENTLEADER)
	{
		if(P_Random() > 30)
		{
			return;
		}
		else if(P_Random() < 40)
		{ // Missile attack
			setMobjState(actor, S_SERPENT_SURFACE1);
			return;
		}
	}
	else if(P_Random() > 3)
	{
		return;
	}
	if(!P_CheckMeleeRange(actor))
	{ // The hump shouldn't occur when within melee range
		if(actor->type == MT_SERPENTLEADER && P_Random() < 128)
		{
			setMobjState(actor, S_SERPENT_SURFACE1);
		}
		else
		{	
			setMobjState(actor, S_SERPENT_HUMP1);
			startSound(actor, SFX_SERPENT_ACTIVE);
		}
	}
}

