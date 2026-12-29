#include "decompdecomp_sync_2ccc675efaeb878f1766.h"
#line 1 "func.c"
#define result_e int
#define false 0
#define RES_PASTDEST 2
#define CLEV_CRUSHANDRAISE 3
#define CLEV_CRUSHRAISEANDSTAY 6
#define RES_CRUSHED 1
#define CLEV_LOWERANDCRUSH 2
int moveSectorPlane(sector_t *sector, fixed_t speed, fixed_t dest, int crush, int floorOrCeiling, int direction);
void stopSequence(mobj_t *mobj);
void removeCeilingFromActive(ceiling_t *c);

/* Per-tic think function for a moving ceiling: raises or lowers it toward its target height, then reverses, speeds up or ends the move depending on the ceiling type when it reaches the end. */ void ceilingThink (ceiling_t *ceiling)
{
	result_e        res;

	switch(ceiling->direction)
	{
//		case 0:         // IN STASIS
//			break;
		case 1:         // UP
			res = moveSectorPlane(ceiling->sector,ceiling->speed,
					ceiling->topheight, false, 1, ceiling->direction);
			if (res == RES_PASTDEST)
			{
				stopSequence((mobj_t *)&ceiling->sector->soundorg);
				switch(ceiling->type)
				{
					case CLEV_CRUSHANDRAISE:
						ceiling->direction = -1;
						ceiling->speed = ceiling->speed*2;
						break;
					default:
						removeCeilingFromActive(ceiling);
						break;
				}
			}
			break;
		case -1:        // DOWN
			res = moveSectorPlane(ceiling->sector,ceiling->speed,
				ceiling->bottomheight, ceiling->crush, 1, ceiling->direction);
			if(res == RES_PASTDEST)
			{
				stopSequence((mobj_t *)&ceiling->sector->soundorg);
				switch(ceiling->type)
				{
					case CLEV_CRUSHANDRAISE:
					case CLEV_CRUSHRAISEANDSTAY:
						ceiling->direction = 1;
						ceiling->speed = ceiling->speed/2;
						break;
					default:
						removeCeilingFromActive(ceiling);
						break;
				}
			} 
			else if(res == RES_CRUSHED)
			{
				switch(ceiling->type)
				{
					case CLEV_CRUSHANDRAISE:
					case CLEV_LOWERANDCRUSH:
					case CLEV_CRUSHRAISEANDSTAY:
						//ceiling->speed = ceiling->speed/4;
						break;
					default:
						break;
				}
			}
			break;
	}
}

