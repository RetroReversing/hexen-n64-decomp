#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define FLEV_RAISEFLOORCRUSH 6
extern thinker_t thinkerCap;
void floorThinker(floormove_t *floor);
void stopSequence(mobj_t *mobj);
void acsWakeTagged(int tag);
void removeThinker(thinker_t *thinker);

/* Removes every active FLEV_RAISEFLOORCRUSH floor mover, clearing its sector's
 * special data, stopping its sound and waking tagged ACS scripts.
 * Returns TRUE if any floor was removed. */
int removeCrushingFloors(line_t *line, byte *args)
{
	thinker_t *think;
	floormove_t *floor;
	boolean removed;

	removed = FALSE;
	for(think = thinkerCap.next; think != &thinkerCap; think = think->next)
	{
		if(think->function != floorThinker)
		{
			continue;
		}
		floor = (floormove_t *)think;
		if(floor->type != FLEV_RAISEFLOORCRUSH)
		{
			continue;
		}
		// Completely remove the crushing floor
		stopSequence((mobj_t *)&floor->sector->soundorg);
		floor->sector->specialdata = NULL;
		acsWakeTagged(floor->sector->tag);
		removeThinker(&floor->thinker);
		removed = TRUE;
	}
	return removed;
}
