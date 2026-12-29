#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MAXCEILINGS 30
extern ceiling_t *activeCeilings[30];
void removeThinker(thinker_t *thinker);
void acsWakeTagged(int tag);

/* Clears a ceiling's slot in activeCeilings, detaches it from its sector, removes its thinker and wakes ACS scripts waiting on its tag. */ void removeCeilingFromActive(ceiling_t *ceiling)
{
	int             i;

	for (i = 0;i < MAXCEILINGS;i++)
		if (activeCeilings[i] == ceiling)
		{
			activeCeilings[i]->sector->specialdata = NULL;
			removeThinker (&activeCeilings[i]->thinker);
			acsWakeTagged(activeCeilings[i]->sector->tag);
			activeCeilings[i] = NULL;
			break;
		}
}

