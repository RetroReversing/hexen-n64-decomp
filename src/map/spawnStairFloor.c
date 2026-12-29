#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define stairs_e int
#define PU_LEVSPEC 0x34
#define FLEV_RAISEBUILDSTEP 7
#define STAIRS_NORMAL 0
#define STAIRS_SYNC 1
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define SEQ_PLATFORM 0
#define ML_TWOSIDED 0x0004
#define STAIR_SECTOR_TYPE 26
extern int D_8013FCC8;
void *zMalloc(int size, int tag, void *user);
void *clearMemory(void *s, int c, int n);
void addThinker(thinker_t *thinker);
void floorThinker(floormove_t *floor);
extern int D_8013FCCC;
extern int D_8013FCD0;
fixed_t fixedDiv(fixed_t a, fixed_t b);
extern int D_8013FCE4;
void startSequence(mobj_t *mobj, int sequence);
extern int D_8013FCD4;
extern s16 validCount;
void stairQueuePush(sector_t *sec, int type, int height);

/* Adds a stair-step floor thinker to sec that moves it toward height at the stairs speed (normal or synced), starts its sound sequence, then queues matching neighbouring sectors through two-sided lines. */ void spawnStairFloor(sector_t *sec, int type, int height, 
	stairs_e stairsType, int delay, int resetDelay)
{
	int             i;
	sector_t        *nearSector;
	floormove_t     *floor;

	//
	// new floor thinker
	//
	height += D_8013FCC8;
	floor = zMalloc(sizeof(*floor), PU_LEVSPEC, 0);
	clearMemory(floor, 0, sizeof(*floor));
	addThinker(&floor->thinker);
	sec->specialdata = floor;
	floor->thinker.function = floorThinker;
	floor->type = FLEV_RAISEBUILDSTEP;
	floor->direction = D_8013FCCC;
	floor->sector = sec;
	floor->floordestheight = height;
	switch(stairsType)
	{
		case STAIRS_NORMAL:
			floor->speed = D_8013FCD0;
			if(delay)
			{
				floor->delayTotal = delay;
				floor->stairsDelayHeight = sec->floorheight+D_8013FCC8;
				floor->stairsDelayHeightDelta = D_8013FCC8;
			}
			floor->resetDelay = resetDelay;
			floor->resetDelayCount = resetDelay;
			floor->resetHeight = sec->floorheight;
			break;
		case STAIRS_SYNC:
			floor->speed = FixedMul(D_8013FCD0, fixedDiv(height-D_8013FCE4,
				D_8013FCC8));
			floor->resetDelay = delay; //arg4
			floor->resetDelayCount = delay;
			floor->resetHeight = sec->floorheight;
			break;
/*
		case STAIRS_PHASED:
			floor->floordestheight = sec->floorheight+D_8013FCC8;
			floor->speed = D_8013FCD0;
			floor->delayCount = D_8013FCD8;
			D_8013FCD8 += D_8013FCDC;
			floor->textureChange = D_8013FCE0;
			floor->resetDelayCount = D_8013FCD8;
			break;
*/
		default:
			break;
	}
	startSequence((mobj_t *)&sec->soundorg, SEQ_PLATFORM+sec->seqType);
	//
	// Find next sector to raise
	// Find nearby sector with sector special equal to type
	//
	for (i = 0; i < sec->linecount; i++)
	{
		if(!((sec->lines[i])->flags&ML_TWOSIDED))
		{
			continue;
		}
		nearSector = (sec->lines[i])->frontsector;
		if(nearSector->special == type+STAIR_SECTOR_TYPE && !nearSector->specialdata
			&& nearSector->floorpic == D_8013FCD4 && nearSector->validcount != validCount)
		{
			stairQueuePush(nearSector, type^1, height);
			nearSector->validcount = validCount;
			//tsec->special = 0;
		}
		nearSector = (sec->lines[i])->backsector;
		if(nearSector->special == type+STAIR_SECTOR_TYPE && !nearSector->specialdata
			&& nearSector->floorpic == D_8013FCD4 && nearSector->validcount != validCount)
		{
			stairQueuePush(nearSector, type^1, height);
			nearSector->validcount = validCount;
			//tsec->special = 0;
		}
	}
}

