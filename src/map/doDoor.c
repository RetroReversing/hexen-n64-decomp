#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define vldoor_e int
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define PU_LEVSPEC 0x34
#define DREV_CLOSE 2
#define DREV_CLOSE30THENOPEN 1
#define DREV_NORMAL 0
#define DREV_OPEN 3
#define SEQ_DOOR_STONE 10
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
void addThinker(thinker_t *thinker);
void doorThinker(vldoor_t *door);
fixed_t findLowestNeighborCeiling(sector_t *sec);
void startSequence(mobj_t *mobj, int sequence);

/* Starts a door thinker on every sector with the line's tag. Door type sets the initial direction
   and how far up or down it travels. Returns 1 if any door was started. */
int doDoor(line_t *line, byte *args, vldoor_e type)
{
	int sectorNum;
	int retcode;
	sector_t *sector;
	vldoor_t *door;
	fixed_t speed;

	speed = args[1]*FRACUNIT/8;
	sectorNum = -1;
	retcode = 0;
	while((sectorNum = findSectorFromTag(args[0], sectorNum)) >= 0)
	{
		sector = &sectors[sectorNum];
		if(sector->specialdata)
		{
			continue;
		}
		// Add new door thinker
		retcode = 1;
		door = zMalloc(sizeof(*door), PU_LEVSPEC, 0);
		addThinker(&door->thinker);
		sector->specialdata = door;
		door->thinker.function = doorThinker;
		door->sector = sector;
		switch(type)
		{
			case DREV_CLOSE:
				door->topheight = findLowestNeighborCeiling(sector);
				door->topheight -= 4*FRACUNIT;
				door->direction = -1;
				break;
			case DREV_CLOSE30THENOPEN:
				door->topheight = sector->ceilingheight;
				door->direction = -1;
				break;
			case DREV_NORMAL:
			case DREV_OPEN:
				door->direction = 1;
				door->topheight = findLowestNeighborCeiling(sector);
				door->topheight -= 4*FRACUNIT;
				break;
			default:
				break;
		}
		door->type = type;
		door->speed = speed;
		door->topwait = args[2]; // line->arg3
		startSequence((mobj_t *)&door->sector->soundorg,
			SEQ_DOOR_STONE+door->sector->seqType);
	}
	return(retcode);
}
