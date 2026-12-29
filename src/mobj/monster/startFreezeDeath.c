#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MF_SOLID 2
#define MF_SHOOTABLE 4
#define MF_NOBLOOD 0x80000
#define MF2_PUSHABLE 0x00000200
#define MF2_TELESTOMP 0x00040000
#define MF2_PASSMOBJ 0x00001000
#define MF2_SLIDE 0x00000400
#define SFX_FREEZE_DEATH 137
#define MF_COUNTKILL 0x400000
extern int rndIndex;
extern u8 pRandomTable[];
void startSound(mobj_t *origin, int sound_id);
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);

/* Puts a mobj into its frozen-death state: sets its death timer, makes it solid and shootable, sounds the freeze, clears a player's damage counters, or fires the death special of a monster. */ void startFreezeDeath(mobj_t *actor)
{
	actor->tics = 75+P_Random()+P_Random();
	actor->flags |= MF_SOLID|MF_SHOOTABLE|MF_NOBLOOD;
	actor->flags2 |= MF2_PUSHABLE|MF2_TELESTOMP|MF2_PASSMOBJ|MF2_SLIDE;
	actor->height <<= 2;
	startSound(actor, SFX_FREEZE_DEATH);

	if(actor->player)
	{
		actor->player->damagecount = 0;
		actor->player->poisoncount = 0;
		actor->player->bonuscount = 0;
	}
	else if(actor->flags&MF_COUNTKILL && actor->special)
	{ // Initiate monster death actions
		runLineSpecial(actor->special, actor->args, NULL, 0, actor);
	}
}

