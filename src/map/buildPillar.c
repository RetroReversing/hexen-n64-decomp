#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define PU_LEVSPEC 0x34
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define SEQ_PLATFORM 0
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
void addThinker(thinker_t *thinker);
void pillarThinker(pillar_t *pillar);
fixed_t findLowestNeighborFloor(sector_t *sec);
fixed_t findHighestCeilingSurrounding(sector_t *sec);
fixed_t fixedDiv(fixed_t a, fixed_t b);
void startSequence(mobj_t *mobj, int sequence);

/* Line special: starts a pillar thinker on each closed sector with the tag in args[0]; args set the floor and ceiling destinations and speed. */ int buildPillar(line_t *line, byte *args)
{
	int secnum;
	sector_t *sec;
	pillar_t *pillar;
	int rtn;

	rtn = 0;
	secnum = -1;
	while((secnum = findSectorFromTag(args[0], secnum)) >= 0)
	{
		sec = &sectors[secnum];
		if(sec->specialdata)
			continue; // already moving
		if(sec->floorheight != sec->ceilingheight)
		{ // pillar isn't closed
			continue;
		}
		rtn = 1;
		pillar = zMalloc(sizeof(*pillar), PU_LEVSPEC, 0);
		sec->specialdata = pillar;
		addThinker(&pillar->thinker);
		pillar->thinker.function = pillarThinker;
		pillar->sector = sec;
		if(!args[2])
		{
			pillar->floordest = findLowestNeighborFloor(sec);
		}
		else
		{
			pillar->floordest = sec->floorheight-(args[2]<<FRACBITS);
		}
		if(!args[3])
		{
			pillar->ceilingdest = findHighestCeilingSurrounding(sec);
		}
		else
		{
			pillar->ceilingdest = sec->ceilingheight+(args[3]<<FRACBITS);
		}
		if(sec->floorheight-pillar->floordest >= pillar->ceilingdest-
			sec->ceilingheight)
		{
			pillar->floorSpeed = args[1]*(FRACUNIT/8);
			pillar->ceilingSpeed = FixedMul(sec->ceilingheight-
				pillar->ceilingdest, fixedDiv(pillar->floorSpeed,
				pillar->floordest-sec->floorheight));
		}
		else
		{
			pillar->ceilingSpeed = args[1]*(FRACUNIT/8);
			pillar->floorSpeed = FixedMul(pillar->floordest-sec->floorheight,
				fixedDiv(pillar->ceilingSpeed, sec->ceilingheight-
				pillar->ceilingdest));
		}
		pillar->direction = -1; // open the pillar
		startSequence((mobj_t *)&pillar->sector->soundorg, 
			SEQ_PLATFORM+pillar->sector->seqType);
	}
	return rtn;
}

