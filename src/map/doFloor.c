#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define floor_e int
#define PU_LEVSPEC 0x34
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define FLEV_LOWERTIMES8INSTANT 10
#define FLEV_RAISETIMES8INSTANT 11
#define FLEV_LOWERFLOOR 0
#define FLEV_LOWERFLOORTOLOWEST 1
#define FLEV_LOWERFLOORBYVALUE 2
#define FLEV_LOWERBYVALUETIMES8 9
#define FLEV_RAISEFLOORCRUSH 6
#define FLEV_RAISEFLOOR 3
#define FLEV_RAISEFLOORTONEAREST 4
#define FLEV_RAISEFLOORBYVALUE 5
#define FLEV_RAISEBYVALUETIMES8 8
#define FLEV_MOVETOVALUETIMES8 12
#define SEQ_PLATFORM 0
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
void *clearMemory(void *s, int c, int n);
void addThinker(thinker_t *thinker);
void floorThinker(floormove_t *floor);
fixed_t findHighestFloorSurrounding(sector_t *sec);
fixed_t findLowestNeighborFloor(sector_t *sec);
fixed_t findLowestNeighborCeiling(sector_t *sec);
fixed_t findNearestHigherFloor(sector_t *sec,int currentheight);
void startSequence(mobj_t *mobj, int sequence);

/* Starts a floor movement thinker on every sector with the given tag (EV_DoFloor); sectors already moving are skipped, and the platform sound starts when any floor moves. */ int doFloor(line_t *line, byte *args, floor_e floortype)
{
	int                     secNum;
	int                     rtn;
	sector_t        *sec;
	floormove_t     *floor=NULL;

	secNum = -1;
	rtn = 0;
	while ((secNum = findSectorFromTag(args[0], secNum)) >= 0)
	{
		sec = &sectors[secNum];

		//      ALREADY MOVING?  IF SO, KEEP GOING...
		if (sec->specialdata)
			continue;

		//
		//      new floor thinker
		//
		rtn = 1;
		floor = zMalloc (sizeof(*floor), PU_LEVSPEC, 0);
		clearMemory(floor, 0, sizeof(*floor));
		addThinker (&floor->thinker);
		sec->specialdata = floor;
		floor->thinker.function = floorThinker;
		floor->type = floortype;
		floor->crush = 0;
		floor->speed = args[1]*(FRACUNIT/8);
		if(floortype == FLEV_LOWERTIMES8INSTANT || 
			floortype == FLEV_RAISETIMES8INSTANT)
		{
			floor->speed = 2000<<FRACBITS;
		}
		switch(floortype)
		{
			case FLEV_LOWERFLOOR:
				floor->direction = -1;
				floor->sector = sec;
				floor->floordestheight =
					findHighestFloorSurrounding(sec);
				break;
			case FLEV_LOWERFLOORTOLOWEST:
				floor->direction = -1;
				floor->sector = sec;
				floor->floordestheight =
					findLowestNeighborFloor(sec);
				break;
			case FLEV_LOWERFLOORBYVALUE:
				floor->direction = -1;
				floor->sector = sec;
				floor->floordestheight = floor->sector->floorheight-
					args[2]*FRACUNIT;
				break;
			case FLEV_LOWERTIMES8INSTANT:
			case FLEV_LOWERBYVALUETIMES8:
				floor->direction = -1;
				floor->sector = sec;
				floor->floordestheight = floor->sector->floorheight-
					args[2]*FRACUNIT*8;
				break;
			case FLEV_RAISEFLOORCRUSH:
				floor->crush = args[2]; // arg[2] = crushing value
				floor->direction = 1;
				floor->sector = sec;
				floor->floordestheight = sec->ceilingheight-8*FRACUNIT;
				break;
			case FLEV_RAISEFLOOR:
				floor->direction = 1;
				floor->sector = sec;
				floor->floordestheight =
					findLowestNeighborCeiling(sec);
				if (floor->floordestheight > sec->ceilingheight)
					floor->floordestheight = sec->ceilingheight;
				break;
			case FLEV_RAISEFLOORTONEAREST:
				floor->direction = 1;
				floor->sector = sec;
				floor->floordestheight =
					findNearestHigherFloor(sec,sec->floorheight);
				break;
			case FLEV_RAISEFLOORBYVALUE:
				floor->direction = 1;
				floor->sector = sec;
				floor->floordestheight = floor->sector->floorheight+
					args[2]*FRACUNIT;
				break;
			case FLEV_RAISETIMES8INSTANT:
			case FLEV_RAISEBYVALUETIMES8:
				floor->direction = 1;
				floor->sector = sec;
				floor->floordestheight = floor->sector->floorheight+
					args[2]*FRACUNIT*8;
				break;
			case FLEV_MOVETOVALUETIMES8:
				floor->sector = sec;
				floor->floordestheight = args[2]*FRACUNIT*8;
				if(args[3])
				{
					floor->floordestheight = -floor->floordestheight;
				}
				if(floor->floordestheight > floor->sector->floorheight)
				{
					floor->direction = 1;
				}
				else if(floor->floordestheight < floor->sector->floorheight)
				{
					floor->direction = -1;
				}
				else
				{ // already at lowest position
					rtn = 0;
				}
				break;
			default:
				rtn = 0;
				break;
		}
	}
	if(rtn)
	{
		startSequence((mobj_t *)&floor->sector->soundorg, 
			SEQ_PLATFORM+floor->sector->seqType);
	}
	return rtn;
}

