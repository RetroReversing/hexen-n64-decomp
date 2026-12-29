#include "decompdecomp_sync_2ccc675efaeb878f1766.h"
#line 1 "func.c"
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
