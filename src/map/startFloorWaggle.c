#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define true 1
#define false 0
#define PU_LEVSPEC 0x34
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define WGLSTATE_EXPAND 1
extern int prevMap;
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
void floorWaggleThink(floorWaggle_t *waggle);
void addThinker(thinker_t *thinker);

/* Starts a floor waggle thinker on every untaken sector with the tag. Height and speed set the waggle size and rate; timer is the duration in seconds (0 means forever). Returns true if a waggle started, and also returns true without doing anything on map 8. */ /* Starts a floor waggle thinker on every sector with the tag that is not already busy. Height and speed set the waggle size and rate, timer sets how long it lasts in tics (0 means forever). Returns true if any sector was started; on map 8 nothing happens. */ boolean startFloorWaggle(int tag, int height, int speed, int offset,
	int timer)
{
	int secIdx;
	sector_t *sector;
	floorWaggle_t *waggle;
	boolean foundSector;

	if(prevMap == 8)
	{
		return(true);
	}
	foundSector = false;
	secIdx = -1;
	while((secIdx = findSectorFromTag(tag, secIdx)) >= 0)
	{
		sector = &sectors[secIdx];
		if(sector->specialdata)
		{ // Already busy with another thinker
			continue;
		}
		foundSector = true;
		waggle = zMalloc(sizeof(*waggle), PU_LEVSPEC, 0);
		sector->specialdata = waggle;
		waggle->thinker.function = floorWaggleThink;
		waggle->sector = sector;
		waggle->originalHeight = sector->floorheight;
		waggle->accumulator = offset*FRACUNIT;
		waggle->accDelta = speed<<10;
		waggle->scale = 0;
		waggle->targetScale = height<<10;
		waggle->scaleDelta = waggle->targetScale
			/(35+((3*35)*height)/255);
		waggle->ticker = timer ? timer*35 : -1;
		waggle->state = WGLSTATE_EXPAND;
		addThinker(&waggle->thinker);
	}
	return foundSector;
}

