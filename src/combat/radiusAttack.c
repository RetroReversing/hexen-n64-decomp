#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MAXRADIUS 32*FRACUNIT
#define MAPBLOCKSHIFT (FRACBITS+7)
extern fixed_t bmapOriginY;
extern fixed_t blockmapOriginX;
extern mobj_t *radiusSpot;
extern mobj_t *radiusSource;
extern int radiusDamage;
extern int radiusDistance;
extern boolean radiusHurtsSource;
void mobjThinker(mobj_t *mobj);
boolean blockThingsIterator(int x, int y, boolean (*func)(mobj_t *));
boolean pitRadiusAttack (mobj_t *thing);

/* Damages every mobj within distance of spot by walking the blockmap cells that cover the radius; source is only hurt when damageSource is set. */ void radiusAttack (mobj_t *spot, mobj_t *source, int damage, int distance,
	boolean damageSource)
{
	int                     x,y, xl, xh, yl, yh;
	fixed_t         reach;

	reach = (distance+MAXRADIUS)<<FRACBITS;
	yh = (spot->y+reach-bmapOriginY)>>MAPBLOCKSHIFT;
	yl = (spot->y-reach-bmapOriginY)>>MAPBLOCKSHIFT;
	xh = (spot->x+reach-blockmapOriginX)>>MAPBLOCKSHIFT;
	xl = (spot->x-reach-blockmapOriginX)>>MAPBLOCKSHIFT;
	radiusSpot = spot;
	radiusSource = source;
	radiusDamage = damage;
	radiusDistance = distance;
	radiusHurtsSource = damageSource;
	if(radiusSource && radiusSource->thinker.function != mobjThinker)
	{
		radiusSource = NULL;
	}
	for (y = yl; y <= yh; y++)
	{
		for (x = xl; x <= xh; x++)
		{
			blockThingsIterator(x, y, pitRadiusAttack);
		}
	}
}

