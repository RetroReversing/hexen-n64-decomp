#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define sk_nightmare 4
#define ANG90 0x40000000
#define MF_SHOOTABLE 4
#define true 1
#define MF_JUSTATTACKED 128
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
extern int gameSkill;
boolean lookForPlayers(mobj_t *actor, boolean allaround);
boolean setMobjState(mobj_t *mobj, s16 state);
void newChaseDir(mobj_t *actor);
void mobjUpdateTargetSight(mobj_t *actor);
boolean checkMeleeRange(mobj_t *actor);
void startSound(mobj_t *origin, int sound_id);
extern boolean netgame;
extern s16 mobjTargetSeen;
boolean tryWalk(mobj_t *actor);
boolean tryMove(mobj_t *thing, fixed_t x, fixed_t y);
extern int rndIndex;
extern u8 pRandomTable[];

/* One monster think step while chasing: ticks down timers, turns toward the move
 * direction, picks a new target when needed, attacks or walks, and plays idle sounds. */
void updateMonsterChase(mobj_t *actor)
{
	int delta;
	int oldX, oldY, oldFloor;

	if (actor->reactiontime)
	{
		actor->reactiontime--;
	}

	// Modify target threshold
	if (actor->threshold)
	{
		actor->threshold--;
	}

	if (gameSkill == sk_nightmare)
	{ // Monsters move faster in nightmare mode
		actor->tics -= actor->tics / 2;
		if (actor->tics < 3)
		{
			actor->tics = 3;
		}
	}

	// turn towards movement direction if not there yet
	if (actor->movedir < 8)
	{
		actor->angle &= (7 << 29);
		delta = actor->angle - (actor->movedir << 29);
		if (delta > 0)
		{
			actor->angle -= ANG90 / 2;
		}
		else if (delta < 0)
		{
			actor->angle += ANG90 / 2;
		}
	}

	if (!actor->target || !(actor->target->flags & MF_SHOOTABLE))
	{ // look for a new target
		if (lookForPlayers(actor, true))
		{ // got a new target
			return;
		}
		setMobjState(actor, actor->info->spawnstate);
		return;
	}

	// don't attack twice in a row
	if (actor->flags & MF_JUSTATTACKED)
	{
		actor->flags &= ~MF_JUSTATTACKED;
		if (gameSkill != sk_nightmare)
			newChaseDir(actor);
		return;
	}

	mobjUpdateTargetSight(actor);
	if (actor->info->meleestate && checkMeleeRange(actor))
	{
		if (actor->info->attacksound)
		{
			startSound(actor, actor->info->attacksound);
		}
		setMobjState(actor, actor->info->meleestate);
		return;
	}

	// possibly choose another target
	if (netgame && !actor->threshold && !mobjTargetSeen)
	{
		if (lookForPlayers(actor, true))
			return; // got a new target
	}

	// chase towards player
	oldX = actor->x;
	oldY = actor->y;
	oldFloor = actor->subsector->sector->floorpic;
	if (--actor->movecount < 0 || !tryWalk(actor))
	{
		newChaseDir(actor);
	}
	if (actor->subsector->sector->floorpic != oldFloor)
	{
		tryMove(actor, oldX, oldY);
		newChaseDir(actor);
	}

	// make active sound
	if (actor->info->activesound && P_Random() < 3)
	{
		startSound(actor, actor->info->activesound);
	}
}

