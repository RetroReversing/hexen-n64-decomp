#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define false 0
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_NOCLIP 0x1000
#define true 1
#define MF_TELEPORT 0x8000
#define MT_LIGHTNING_CEILING 255
#define MF2_FLY 0x00000010
#define MT_MNTRFX2 311
#define MT_LIGHTNING_FLOOR 256
#define MF_DROPOFF 0x400
#define MF_FLOAT 0x4000
#define MF2_BLASTED 0x00000008
#define MF2_CANTLEAVEFLOORPIC 0x02000000
#define MF2_FLOORCLIP 0x00000020
#define FLOOR_LIQUID 2
#define SPAC_CROSS 0
#define MF2_MCROSS 0x00800000
#define SPAC_MCROSS 2
#define MF2_PCROSS 0x01000000
#define SPAC_PCROSS 5
extern boolean floatOk;
extern mobj_t *blockingMobj;
extern fixed_t tmCeilingZ;
extern fixed_t tmFloorZ;
extern fixed_t tmDropoffZ;
extern int tmFloorPic;
void unsetThingPosition(mobj_t *thing);
void setThingPosition(mobj_t *thing);
int getFloorTerrainType(mobj_t *thing);
extern int numSpecHit;
extern line_t *specHitLines[];
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);
boolean activateLine(line_t *ld, mobj_t *mo, int side, int activationType);
extern mobj_t *tmThing;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
void activateBlockingLine(line_t *line, int side, mobj_t *mobj);

/* Moves thing to (x, y) if nothing blocks it; otherwise pushes the blocking lines and mobjs. */
boolean tryMove (mobj_t *thing, fixed_t x, fixed_t y)
{
	fixed_t         oldX, oldY;
	int                     newSide, oldSide;
	line_t          *hitLine;

	floatOk = false;
	if(!checkPosition(thing, x, y))
	{ // Solid wall or thing
		if(!blockingMobj || blockingMobj->player 
			|| !thing->player)
		{ 
			goto pushline;
		}
		else if (blockingMobj->z+blockingMobj->height-thing->z 
			> 24*FRACUNIT 
			|| (blockingMobj->subsector->sector->ceilingheight
			-(blockingMobj->z+blockingMobj->height) < thing->height)
			|| (tmCeilingZ-(blockingMobj->z+blockingMobj->height) 
			< thing->height))
		{
			goto pushline;
		}
	}
	if(!(thing->flags&MF_NOCLIP))
	{
		if(tmCeilingZ-tmFloorZ < thing->height)
		{ // Doesn't fit
			goto pushline;
		}
		floatOk = true;
		if(!(thing->flags&MF_TELEPORT)
			&& tmCeilingZ-thing->z < thing->height
			&& thing->type != MT_LIGHTNING_CEILING
			&& !(thing->flags2&MF2_FLY))
		{ // mobj must lower itself to fit
			goto pushline;
		}
		if(thing->flags2&MF2_FLY)
		{
			if(thing->z+thing->height > tmCeilingZ)
			{
				thing->momz = -8*FRACUNIT;
				goto pushline;
			}
			else if(thing->z < tmFloorZ && tmFloorZ-tmDropoffZ > 24*FRACUNIT)
			{
				thing->momz = 8*FRACUNIT;
				goto pushline;
			}
		}
		if(!(thing->flags&MF_TELEPORT)
			// The Minotaur floor fire (MT_MNTRFX2) can step up any amount
			&& thing->type != MT_MNTRFX2 && thing->type != MT_LIGHTNING_FLOOR
			&& tmFloorZ-thing->z > 24*FRACUNIT)
		{
			goto pushline;
		}
		if (!(thing->flags&(MF_DROPOFF|MF_FLOAT)) && 
			(tmFloorZ-tmDropoffZ > 24*FRACUNIT) &&
			!(thing->flags2&MF2_BLASTED))
		{ // Can't move over a dropoff unless it's been blasted
			return(false);
		}
		if(thing->flags2&MF2_CANTLEAVEFLOORPIC 
			&& (tmFloorPic != thing->subsector->sector->floorpic
				|| tmFloorZ-thing->z != 0))
		{ // must stay within a sector of a certain floor type
			return false;
		}
	}

//
// the move is ok, so link the thing into its new position
//

	unsetThingPosition (thing);

	oldX = thing->x;
	oldY = thing->y;
	thing->floorz = tmFloorZ;
	thing->ceilingz = tmCeilingZ;
	thing->floorpic = tmFloorPic;
	thing->x = x;
	thing->y = y;

	setThingPosition (thing);

	if(thing->flags2&MF2_FLOORCLIP)
	{
		if(thing->z == thing->subsector->sector->floorheight
			&& getFloorTerrainType(thing) >= FLOOR_LIQUID)
		{
			thing->floorclip = 10*FRACUNIT;
		}
		else 
		{
			thing->floorclip = 0;
		}
	}

//
// if any special lines were hit, do the effect
//

	if (! (thing->flags&(MF_TELEPORT|MF_NOCLIP)) )
	{
		while (numSpecHit > 0)
		{
			numSpecHit--;
			// see if the line was crossed
			hitLine = specHitLines[numSpecHit];
			newSide = pointOnLineSide (thing->x, thing->y, hitLine);
			oldSide = pointOnLineSide (oldX, oldY, hitLine);
			if (newSide != oldSide)
			{
				if (hitLine->special)
				{
					if(thing->player)
					{
						activateLine(hitLine, thing, oldSide, SPAC_CROSS);
					}
					else if(thing->flags2&MF2_MCROSS)
					{
						activateLine(hitLine, thing, oldSide, SPAC_MCROSS);
					}
					else if(thing->flags2&MF2_PCROSS)
					{
						activateLine(hitLine, thing, oldSide, SPAC_PCROSS);
					}
				}
			}
		}
	}
	return true;

pushline:
	if(!(thing->flags&(MF_TELEPORT|MF_NOCLIP)))
	{
		int specIndex;

		if (tmThing->flags2&MF2_BLASTED)
		{
			P_DamageMobj(tmThing, NULL, NULL, tmThing->info->mass>>5);
		}
		specIndex = numSpecHit;
		while (specIndex > 0)
		{
			specIndex--;
			// see if the line was crossed
			hitLine = specHitLines[specIndex];
			newSide = pointOnLineSide (thing->x, thing->y, hitLine);
			activateBlockingLine(hitLine, newSide, thing);
		}
	}
	return false;
}
