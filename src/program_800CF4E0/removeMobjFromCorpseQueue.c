#include "common.h"

#define CORPSEQUEUESIZE 32
extern mobj_t *corpseQueue[32];

/* Clears the corpse queue slot holding this corpse, if it is queued. */
void removeMobjFromCorpseQueue(mobj_t *corpse)
{
	int slot;

	for(slot = 0; slot < CORPSEQUEUESIZE; slot++)
	{
		if(corpseQueue[slot] == corpse)
		{
			corpseQueue[slot] = NULL;
			break;
		}
	}
}
