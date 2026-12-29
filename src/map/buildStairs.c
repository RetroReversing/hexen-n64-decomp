#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define stairs_e int
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define STAIRS_PHASED 2
extern int D_8013FCE0;
extern int D_8013FCCC;
extern int D_8013FCC8;
extern int D_8013FCD0;
extern int D_8013FCDC;
extern int D_8013FCD8;
extern s16 validCount;
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
extern int D_8013FCD4;
extern int D_8013FCE4;
void stairQueuePush(sector_t *sec, int type, int height);
sector_t *stairQueuePop(int *type, int *height);
void spawnStairFloor(sector_t *sec, int type, int height, stairs_e stairsType, int delay, int resetDelay);

/* Starts a staircase: stores the step settings in globals, raises every sector with the line's tag,
   then spawns the stair floors for each sector in the chain. */
int buildStairs(line_t *line, byte *args, int direction,
	stairs_e stairsType)
{
	int sectorNum;
	int height;
	int delay;
	int resetDelay;
	sector_t *sector;
	sector_t *stairSector;
	int type;

	// Set global stairs variables
	D_8013FCE0 = 0;
	D_8013FCCC = direction;
	D_8013FCC8 = D_8013FCCC*(args[2]*FRACUNIT);
	D_8013FCD0 = args[1]*(FRACUNIT/8);
	resetDelay = args[4];
	delay = args[3];
	if(stairsType == STAIRS_PHASED)
	{
		D_8013FCDC = args[3];
		D_8013FCD8 = D_8013FCDC;
		resetDelay = D_8013FCDC;
		delay = 0;
		D_8013FCE0 = args[4];
	}

	sectorNum = -1;

	validCount++;
	while ((sectorNum = findSectorFromTag(args[0], sectorNum)) >= 0)
	{
		sector = &sectors[sectorNum];

		D_8013FCD4 = sector->floorpic;
		D_8013FCE4 = sector->floorheight;

		// ALREADY MOVING?  IF SO, KEEP GOING...
		if (sector->specialdata)
			continue;

		stairQueuePush(sector, 0, sector->floorheight);
		sector->special = 0;
	}
	while((stairSector = stairQueuePop(&type, &height)) != NULL)
	{
		spawnStairFloor(stairSector, type, height, stairsType, delay, resetDelay);
	}
	return(1);
}
