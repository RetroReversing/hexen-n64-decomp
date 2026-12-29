#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"

void fireDemonSpawnFx(mobj_t *actor);

/* Plays five fireDemonSpawnFx effects on the actor in one call. */ void fireDemonSpawnBurst(mobj_t *actor)
{
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
}

