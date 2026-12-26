#include "common.h"

void fireDemonSpawnFx(mobj_t *actor);

/* Plays five fireDemonSpawnFx effects on the actor in one call. */ void fireDemonSpawnBurst(mobj_t *actor)
{
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
	fireDemonSpawnFx(actor);
}
