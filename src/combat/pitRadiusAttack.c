#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Radius-attack callback: damages one shootable mobj within radiusDistance of radiusSpot if it has line of sight, scaling the damage down with distance and by a quarter for players. */
#define MF_SHOOTABLE 4
#define true 1
#define abs(x) ((x) < 0 ? -(x) : (x))
#define FRACBITS 16
extern boolean radiusHurtsSource;
extern mobj_t *radiusSource;
extern mobj_t *radiusSpot;
extern int radiusDistance;
boolean checkSight(mobj_t *t1, mobj_t *t2);
extern int radiusDamage;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

boolean pitRadiusAttack(mobj_t *victim)
{
	fixed_t dx, dy, distance;
	int damage;

	if(!(victim->flags&MF_SHOOTABLE))
	{
		return true;
	}
	if(!radiusHurtsSource && victim == radiusSource)
	{ /* don't damage the source of the explosion */
		return true;
	}
	if(abs((victim->z-radiusSpot->z)>>FRACBITS) > 2*radiusDistance)
	{ /* too high/low */
		return true;
	}
	dx = abs(victim->x-radiusSpot->x);
	dy = abs(victim->y-radiusSpot->y);
	distance = dx > dy ? dx : dy;
	distance = (distance-victim->radius)>>FRACBITS;
	if(distance < 0)
	{
		distance = 0;
	}
	if(distance >= radiusDistance)
	{ /* Out of range */
		return true;
	}
	if(checkSight(victim, radiusSpot))
	{ /* OK to damage, target is in direct path */
		damage = ((int)(radiusDamage*(unsigned)(radiusDistance-distance))/radiusDistance)+1;
		if(victim->player)
		{
			damage >>= 2;
		}
		P_DamageMobj(victim, radiusSpot, radiusSource, damage);
	}
	return(true);
}
