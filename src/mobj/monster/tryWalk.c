#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MF2_BLASTED 0x00000008
#define true 1
#define DI_NODIR 8
#define false 0
#define MF_FLOAT 0x4000
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define FLOATSPEED (FRACUNIT*4)
#define MF_INFLOAT 0x200000
#define SPAC_USE 1
extern fixed_t xspeed[];
extern fixed_t yspeed[];
boolean tryMove(mobj_t *thing, fixed_t x, fixed_t y);
extern boolean floatOk;
extern fixed_t tmFloorZ;
extern int numSpecHit;
extern line_t *specHitLines[];
boolean activateLine(line_t *ld, mobj_t *mo, int side, int activationType);
int spawnFloorSplash(mobj_t *thing);

// Moves a monster one step in its movedir. If the step is blocked, it floats
// or activates the blocking special lines (doors). Returns false if it cannot move.
boolean tryWalk(mobj_t *actor)
{
	fixed_t destX, destY;
	line_t *line;
	boolean opened;

	if(actor->flags2&MF2_BLASTED) return(true);
	if(actor->movedir == DI_NODIR)
	{
		return(false);
	}
	destX = actor->x+actor->info->speed*xspeed[actor->movedir];
	destY = actor->y+actor->info->speed*yspeed[actor->movedir];
	if(!tryMove(actor, destX, destY))
	{ // open any specials
		if(actor->flags&MF_FLOAT && floatOk)
		{ // must adjust height
			if(actor->z < tmFloorZ)
			{
				actor->z += FLOATSPEED;
			}
			else
			{
				actor->z -= FLOATSPEED;
			}
			actor->flags |= MF_INFLOAT;
			return(true);
		}
		if(!numSpecHit)
		{
			return false;
		}
		actor->movedir = DI_NODIR;
		opened = false;
		while(numSpecHit--)
		{
			line = specHitLines[numSpecHit];
			// if the special isn't a door that can be opened, return false
			if(activateLine(line, actor, 0, SPAC_USE))
			{
				opened = true;
			}
/* Old version before use/cross/impact specials were combined
			if(P_UseSpecialLine(actor, line))
			{
				opened = true;
			}
*/
		}
		return(opened);
	}
	else
	{
		actor->flags &= ~MF_INFLOAT;
	}
	if(!(actor->flags&MF_FLOAT))
	{
		if(actor->z > actor->floorz)
		{
			spawnFloorSplash(actor);
		}
		actor->z = actor->floorz;
	}
	return(true);
}

