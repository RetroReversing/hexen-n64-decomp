#include "common_local_source_644245095201.h"

#define MAXCEILINGS 30
extern ceiling_t *activeCeilings[30];

/* Adds ceiling c to the first empty slot of activeCeilings. */
void addActiveCeiling(ceiling_t *c)
{
	int             i;
	for (i = 0; i < MAXCEILINGS; i++)
		if (activeCeilings[i] == NULL)
		{
			activeCeilings[i] = c;
			return;
		}
}
