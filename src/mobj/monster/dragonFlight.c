#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANGLE_45 0x20000000
#define ANGLE_1 (ANGLE_45/45)
#define MF_SHOOTABLE 4
#define abs(x) ((x) < 0 ? -(x) : (x))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define HITDICE(a) ((1+(P_Random()&7))*a)
#define SFX_DRAGON_ATTACK 169
#define true 1
void dragonSeek(mobj_t *actor, angle_t thresh, angle_t turnMax);
angle_t pointToAngleFrom(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2);
boolean P_CheckMeleeRange(mobj_t *actor);
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
extern int rndIndex;
extern u8 pRandomTable[];
void startSound(mobj_t *origin, int sound_id);
boolean setMobjState(mobj_t *mobj, s16 state);
boolean lookForPlayers(mobj_t *actor, boolean allaround);

/* Dragon's per-tick action: steers toward its target, drops the target once it is dead, and attacks in melee or fires its missile when it is lined up; with no target it looks for players. */ void dragonFlight(mobj_t *actor)
{
	angle_t angleToTarget;

	dragonSeek(actor, 4*ANGLE_1, 8*ANGLE_1);
	if(actor->target)
	{
		if(!(actor->target->flags&MF_SHOOTABLE))
		{ // target died
			actor->target = NULL;
			return;
		}
		angleToTarget = pointToAngleFrom(actor->x, actor->y, actor->target->x,
			actor->target->y);
		if(abs(actor->angle-angleToTarget) < ANGLE_45/2 && P_CheckMeleeRange(actor))
		{
			P_DamageMobj(actor->target, actor, actor, HITDICE(8));
			startSound(actor, SFX_DRAGON_ATTACK);
		}
		else if(abs(actor->angle-angleToTarget) <= ANGLE_1*20)
		{
			setMobjState(actor, actor->info->missilestate);
			startSound(actor, SFX_DRAGON_ATTACK);
		}
	}
	else
	{
		lookForPlayers(actor, true);
	}
}

