#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF_CORPSE 0x100000
#define MF_ICECORPSE 0x800000
#define CORPSEQUEUESIZE 32
extern mobj_t *corpseQueue[32];

/* Returns 1 if the mobj is a corpse (not an ice corpse) that is still in the corpse queue, else 0. */ boolean isQueuedCorpse(mobj_t *mobj)
{
	int slot;

	if (!(mobj->flags&MF_CORPSE)) return 0;
	if (mobj->flags&MF_ICECORPSE) return 0;
	for (slot=0; slot<CORPSEQUEUESIZE; slot++)
	{
		if (corpseQueue[slot] == mobj)
		{
			return 1;
		}
	}
	return 0;
}

