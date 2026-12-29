#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define S_BISHOP_BLUR1 2214
#define MT_BISHOPPAINBLUR 325
extern int rndIndex;
extern u8 pRandomTable[];
boolean setMobjState(mobj_t *mobj, s16 state);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);

/* Spawns a bishop pain blur near the actor at a random offset, or switches the actor to the blur state about one time in four. */
void spawnBishopPainBlur(mobj_t *actor)
{
	mobj_t *blur;

	if(P_Random() < 64)
	{
		setMobjState(actor, S_BISHOP_BLUR1);
		return;
	}
	blur = spawnMobj(actor->x+((P_Random()-P_Random())<<12), actor->y
		+((P_Random()-P_Random())<<12), actor->z+((P_Random()-P_Random())<<11),
		MT_BISHOPPAINBLUR);
	if(blur)
	{
		blur->angle = actor->angle;
	}
}

