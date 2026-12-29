#include "decompdecomp_sync_2ccc675efaeb878f1766.h"
#line 1 "func.c"
#define ceiling_e int
#define PU_LEVSPEC 0x34
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define CLEV_CRUSHRAISEANDSTAY 6
#define CLEV_CRUSHANDRAISE 3
#define CLEV_LOWERANDCRUSH 2
#define CLEV_LOWERTOFLOOR 0
#define CLEV_RAISETOHIGHEST 1
#define CLEV_LOWERBYVALUE 4
#define CLEV_RAISEBYVALUE 5
#define CLEV_MOVETOVALUETIMES8 7
#define SEQ_PLATFORM 0
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
void addThinker(thinker_t *thinker);
void ceilingThink(ceiling_t *ceiling);
fixed_t findHighestCeilingSurrounding(sector_t *sec);
void addActiveCeiling(ceiling_t *c);
void startSequence(mobj_t *mobj, int sequence);

/* Starts a ceiling mover for every sector tagged by the line's arg[0] that isn't already moving, setting its speed, direction and target heights from the action type; returns nonzero if any ceiling started. */ int doCeiling (line_t *line, byte *arg, ceiling_e type)
{
	int                     secnum,rtn;
	sector_t                *sec;
	ceiling_t               *ceiling;

	secnum = -1;
	rtn = 0;

/* Old Ceiling stasis code
	//
	//      Reactivate in-stasis ceilings...for certain types.
	//
	switch(type)
	{
		case CLEV_CRUSHANDRAISE:
			P_ActivateInStasisCeiling(line);
		default:
			break;
	}
*/
	while ((secnum = findSectorFromTag(arg[0], secnum)) >= 0)
	{
		sec = &sectors[secnum];
		if (sec->specialdata)
			continue;

		//
		// new door thinker
		//
		rtn = 1;
		ceiling = zMalloc (sizeof(*ceiling), PU_LEVSPEC, 0);
		addThinker (&ceiling->thinker);
		sec->specialdata = ceiling;
		ceiling->thinker.function = ceilingThink;
		ceiling->sector = sec;
		ceiling->crush = 0;
		ceiling->speed = arg[1]*(FRACUNIT/8);
		switch(type)
		{
			case CLEV_CRUSHRAISEANDSTAY:
				ceiling->crush = arg[2]; // arg[2] = crushing value
				ceiling->topheight = sec->ceilingheight;
				ceiling->bottomheight = sec->floorheight + (8*FRACUNIT);
				ceiling->direction = -1;
				break;
			case CLEV_CRUSHANDRAISE:
				ceiling->topheight = sec->ceilingheight;
			case CLEV_LOWERANDCRUSH:
				ceiling->crush = arg[2]; // arg[2] = crushing value
			case CLEV_LOWERTOFLOOR:
				ceiling->bottomheight = sec->floorheight;
				if(type != CLEV_LOWERTOFLOOR)
				{
					ceiling->bottomheight += 8*FRACUNIT;
				}
				ceiling->direction = -1;
				break;
			case CLEV_RAISETOHIGHEST:
				ceiling->topheight = findHighestCeilingSurrounding(sec);
				ceiling->direction = 1;
				break;
			case CLEV_LOWERBYVALUE:
				ceiling->bottomheight = sec->ceilingheight-arg[2]*FRACUNIT;
				ceiling->direction = -1;
				break;
			case CLEV_RAISEBYVALUE:
				ceiling->topheight = sec->ceilingheight+arg[2]*FRACUNIT;
				ceiling->direction = 1;
				break;
			case CLEV_MOVETOVALUETIMES8:
			{
				int destHeight = arg[2]*FRACUNIT*8;

				if(arg[3])
				{
					destHeight = -destHeight;
				}
				if(sec->ceilingheight <= destHeight)
				{
					ceiling->direction = 1;
					ceiling->topheight = destHeight;
					if(sec->ceilingheight == destHeight)
					{
						rtn = 0;
					}
				}
				else if(sec->ceilingheight > destHeight)
				{
					ceiling->direction = -1;
					ceiling->bottomheight = destHeight;
				}
				break;
			}
			default:
				rtn = 0;
				break;
		}
		ceiling->tag = sec->tag;
		ceiling->type = type;
		addActiveCeiling(ceiling);
		if(rtn)
		{
			startSequence((mobj_t *)&ceiling->sector->soundorg, 
				SEQ_PLATFORM+ceiling->sector->seqType);
		}
	}
	return rtn;
}

