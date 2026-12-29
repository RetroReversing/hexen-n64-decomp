#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MAXPLAYERS 4
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MINOTAUR_LOOK_DIST (16*54*FRACUNIT)
#define MF_COUNTKILL 0x400000
#define MF_SHOOTABLE 4
#define MT_MINOTAUR 309
#define S_MNTR_WALK1 2002
#define S_MNTR_ROAM1 2006
extern boolean deathmatch;
extern boolean playerInGame[];
extern player_t players[];
fixed_t P_AproxDistance(fixed_t dx, fixed_t dy);
extern int viewportLayout;
mobj_t *roughTargetSearch(mobj_t *mo, int distance);
extern thinker_t thinkerCap;
void mobjThinker(mobj_t *mobj);
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);

/* Minotaur target search: picks a nearby player, then a nearby monster, to attack; sets the walk or roam state depending on whether a target was found. */ void minotaurFindTarget(mobj_t *actor)
{
	mobj_t *mo=NULL;
	player_t *player;
	thinker_t *think;
	fixed_t dist;
	int i;
	mobj_t *master = (mobj_t *)(actor->special1);

	actor->target = NULL;
	if (deathmatch)					// Quick search for players
	{
    	for (i=0; i<MAXPLAYERS; i++)
		{
			if (!playerInGame[i]) continue;
			player = &players[i];
			mo = player->mo;
			if (mo == master) continue;
			if (mo->health <= 0) continue;
			dist = P_AproxDistance(actor->x - mo->x, actor->y - mo->y);
			if (dist > MINOTAUR_LOOK_DIST) continue;
			actor->target = mo;
			break;
		}
	}

	if (!actor->target)				// Near player monster search
	{
		for (i=0; i<viewportLayout; i++)
		{
			if (players[i].mo == master) break;
		}
		if (i != viewportLayout && master && (master->health>0) && (master->player))
			mo = roughTargetSearch(master, 20);
		else
			mo = roughTargetSearch(actor, 20);
		actor->target = mo;
	}

	if (!actor->target)				// Normal monster search
	{
		for(think = thinkerCap.next; think != &thinkerCap; think = think->next)
		{
			if(think->function != mobjThinker) continue;
			mo = (mobj_t *)think;
			if (!(mo->flags&MF_COUNTKILL)) continue;
			if (mo->health <= 0) continue;
			if (!(mo->flags&MF_SHOOTABLE)) continue;
			dist = P_AproxDistance(actor->x - mo->x, actor->y - mo->y);
			if (dist > MINOTAUR_LOOK_DIST) continue;
			if ((mo == master) || (mo == actor)) continue;
			if ((mo->type == MT_MINOTAUR) &&
				(mo->special1 == actor->special1)) continue;
			actor->target = mo;
			break;			// Found mobj to attack
		}
	}

	if (actor->target)
	{
		setMobjStateNoAction(actor, S_MNTR_WALK1);
	}
	else
	{
		setMobjStateNoAction(actor, S_MNTR_ROAM1);
	}
}

