#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define SFX_DRAGON_WINGFLAP 168
void dragonFlight(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];
void startSound(mobj_t *origin, int sound_id);

/* Per-tic dragon action: moves the dragon, then plays the wing flap about 15 times in 16,
 * otherwise plays the dragon's active sound. */
void dragonFlightAction(mobj_t *actor)
{
	dragonFlight(actor);
	if(P_Random() < 240)
	{
		startSound(actor, SFX_DRAGON_WINGFLAP);
	}
	else
	{
		startSound(actor, actor->info->activesound);
	}
}

