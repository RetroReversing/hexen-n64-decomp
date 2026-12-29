#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define false 0
#define PU_LEVSPEC 0x34
#define DREV_OPEN 3
#define DREV_NORMAL 0
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define SEQ_DOOR_STONE 10
#define true 1
extern sector_t *sectors;
extern side_t *sides;
void *zMalloc(int size, int tag, void *user);
void addThinker(thinker_t *thinker);
void doorThinker(vldoor_t *door);
fixed_t findLowestNeighborCeiling(sector_t *sec);
void startSequence(mobj_t *mobj, int sequence);

/* Starts a new vertical door thinker on the sector behind a front-side line (line special 11 opens it, 12/13 are normal); returns false if the sector already has a special thinker. */ boolean startVerticalDoor(line_t *line, mobj_t *thing)
{
	int                             secnum;
	sector_t                *sec;
	vldoor_t                *door;
	int                             side;

	side = 0; // only front sides can be used

	// if the sector has an active thinker, use it
	sec = &sectors[sides[line->sidenum[side^1]].sector];
	secnum = sec-sectors;
	if(sec->specialdata)
	{
		return false;
/*
		door = sec->specialdata;
		switch(line->special)
		{	// only for raise doors
			case 12:
			 	if(door->direction == -1)
			 	{
			 		door->direction = 1; // go back up
			 	}
			 	else
			 	{
			 		if(!thing->player)
			 		{ // Monsters don't close doors
			 			return;
			 		}
			 		door->direction = -1; // start going down immediately
			 	}
			 	return;
		}
*/
	}
	//
	// new door thinker
	//
	door = zMalloc (sizeof(*door), PU_LEVSPEC, 0);
	addThinker(&door->thinker);
	sec->specialdata = door;
	door->thinker.function = doorThinker;
	door->sector = sec;
	door->direction = 1;
	switch(line->special)
	{
		case 11:
			door->type = DREV_OPEN;
			line->special = 0;
			break;
		case 12:
		case 13:
			door->type = DREV_NORMAL;
			break;
		default:
			door->type = DREV_NORMAL;
			break;
	}
	door->speed = line->arg2*(FRACUNIT/8);
	door->topwait = line->arg3;

	//
	// find the top and bottom of the movement range
	//
	door->topheight = findLowestNeighborCeiling(sec);
	door->topheight -= 4*FRACUNIT;
	startSequence((mobj_t *)&door->sector->soundorg,
		SEQ_DOOR_STONE+door->sector->seqType);
	return true;
}

