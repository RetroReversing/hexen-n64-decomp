#include "common.h"

#define MF_SHADOW 0x40000
#define MF_ALTSHADOW 0x20000


/* Clears the shadow flags so the actor is drawn fully visible again. */ void makeActorVisible(mobj_t *actor)
{
	// Make fully visible
	actor->flags &= ~MF_SHADOW;
	actor->flags &= ~MF_ALTSHADOW;
}
