#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define SFX_SPIRIT_DIE 195
#define S_KSPIRIT_DEATH1 2825
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define SFX_SPIRIT_ACTIVE 193
void startSound(mobj_t *origin, int sound_id);
boolean setMobjState(mobj_t *mobj, s16 state);
void homeTowardTarget(mobj_t *actor, angle_t thresh, angle_t turnMax);
void fireDemonWeave(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];

/* Per-tic think for a Korax spirit: dies when health runs out, otherwise homes toward its target (when special1 is set), weaves, and sometimes plays its active sound. */ void kSpiritThink(mobj_t *actor)
{
	if (actor->health-- <= 0)
	{
		startSound(actor, SFX_SPIRIT_DIE);
		setMobjState(actor, S_KSPIRIT_DEATH1);
	}
	else
	{
		if (actor->special1)
		{
			homeTowardTarget(actor, actor->args[0]*ANGLE_1,
							actor->args[0]*ANGLE_1*2);
		}
		fireDemonWeave(actor);
		if (P_Random()<50)
		{
			startSound(NULL, SFX_SPIRIT_ACTIVE);
		}
	}
}

