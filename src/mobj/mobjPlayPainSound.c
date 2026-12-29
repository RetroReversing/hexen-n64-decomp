#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(mobj_t *origin, int sound_id);

/* Plays the actor's pain sound, if its mobjinfo has one. */
void mobjPlayPainSound(mobj_t *actor)
{
	if(actor->info->painsound)
	{
		startSound(actor, actor->info->painsound);
	}
}

