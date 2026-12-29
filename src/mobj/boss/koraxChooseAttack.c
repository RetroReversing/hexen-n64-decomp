#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_KORAX_MISSILE1 2801
#define S_KORAX_COMMAND1 2804
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);

/* Korax's think choice: about 86% of the time starts the missile attack, otherwise the command attack. */ void koraxChooseAttack(mobj_t *actor)
{
	if (P_Random()<220)
	{
		setMobjState(actor, S_KORAX_MISSILE1);
	}
	else
	{
		setMobjState(actor, S_KORAX_COMMAND1);
	}
}

