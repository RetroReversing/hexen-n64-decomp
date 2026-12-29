#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MT_MINOTAUR 309
#define MF_COUNTKILL 0x400000
#define MF_CORPSE 0x100000
#define MAULATORTICS (25*30)
extern thinker_t thinkerCap;
void mobjThinker(mobj_t *mobj);
extern int levelTime;

/* Finds a living, counted minotaur summoned by master within the last MAULATORTICS, or NULL. */ mobj_t *findMaulatorForPlayer(player_t *master)
{
	mobj_t *maulator;
	player_t *owner;
	thinker_t *th;
	unsigned int *summonTime;

	for(th = thinkerCap.next; th != &thinkerCap; th = th->next)
	{
		if(th->function != mobjThinker) continue;
		maulator = (mobj_t *)th;
		if(maulator->type != MT_MINOTAUR) continue;
		if(maulator->health <= 0) continue;
		if(!(maulator->flags&MF_COUNTKILL)) continue;		// for morphed minotaurs
		if(maulator->flags&MF_CORPSE) continue;
		summonTime = (unsigned int *)maulator->args;
		if ((levelTime - *summonTime) >= MAULATORTICS) continue;
		owner = ((mobj_t *)maulator->special1)->player;
		if(owner == master) return(maulator);
	}
	return(NULL);
}

