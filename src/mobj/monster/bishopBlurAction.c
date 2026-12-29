#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define ANG90 0x40000000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define SFX_BISHOP_BLUR 110
extern int rndIndex;
extern u8 pRandomTable[];
void thrustMobj(mobj_t *mo, angle_t angle, fixed_t move);
void startSound(mobj_t *origin, int sound_id);

/* Bishop blur attack step: sets 3-6 blur copies, then moves the actor forward, left or right by 11 units at random and plays the blur sound. */ void bishopBlurAction(mobj_t *actor)
{
	actor->special1 = (P_Random()&3)+3; // Random number of blurs
	if(P_Random() < 120)
	{
		thrustMobj(actor, actor->angle+ANG90, 11*FRACUNIT);
	}
	else if(P_Random() > 125)
	{
		thrustMobj(actor, actor->angle-ANG90, 11*FRACUNIT);
	}
	else
	{ // Thrust forward
		thrustMobj(actor, actor->angle, 11*FRACUNIT);
	}
	startSound(actor, SFX_BISHOP_BLUR);
}

