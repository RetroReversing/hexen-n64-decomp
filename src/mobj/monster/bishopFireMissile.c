#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define S_BISHOP_WALK1 2216
#define mobjtype_t short
#define MT_BISH_FX 326
boolean setMobjState(mobj_t *mobj, s16 state);
mobj_t *P_SpawnMissile(mobj_t *source, mobj_t *dest, mobjtype_t type);

/* Bishop attack step: fires one magic missile at the target while the shot counter (special1) lasts, then drops back to the walk state once the target or the counter is gone. */
void bishopFireMissile(mobj_t *actor)
{
	mobj_t *missile;

	if(!actor->target || !actor->special1)
	{
		actor->special1 = 0;
		setMobjState(actor, S_BISHOP_WALK1);
		return;
	}
	missile = P_SpawnMissile(actor, actor->target, MT_BISH_FX);
	if(missile)
	{
		missile->special1 = (int)actor->target;
		missile->special2 = 16; // High word == x/y, Low word == z
	}
	actor->special1--;
}

