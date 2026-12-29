#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define true 1
#define MF_CORPSE 0x100000
#define MF_NOBLOOD 0x80000
#define S_GIBS1 1582
#define SFX_PLAYER_FALLING_SPLAT 30
#define MF2_DROPPED 0x00004000
#define MF_SHOOTABLE 4
#define MF2_INVULNERABLE 0x08000000
#define mobjtype_t short
#define MT_BLOOD 272
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
boolean thingHeightClip (mobj_t *thing);
void removeMobj(mobj_t *mobj);
extern state_t stateTable[];
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);
extern boolean sectorCrushHit;
extern int crushDamage;
extern int levelTime;
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];

/* Sector-change callback for one thing: crushes corpses into gibs, removes dropped items, and damages and bloodies shootable things while the crusher runs. */ boolean crushThing (mobj_t *thing)
{
	mobj_t          *bloodMobj;

	if (thingHeightClip (thing))
		return true;            // keep checking

	// crunch bodies to giblets
	if ((thing->flags&MF_CORPSE) && (thing->health <= 0))
	{
		if (thing->flags&MF_NOBLOOD)
		{
			removeMobj (thing);
		}
		else
		{
			if (thing->state != &stateTable[S_GIBS1])
			{
				setMobjState (thing, S_GIBS1);
				thing->height = 0;
				thing->radius = 0;
				startSound(thing, SFX_PLAYER_FALLING_SPLAT);
			}
		}
		return true;            // keep checking
	}

	// crunch dropped items
	if (thing->flags2&MF2_DROPPED)
	{
		removeMobj (thing);
		return true;            // keep checking
	}

	if (! (thing->flags & MF_SHOOTABLE) )
		return true;                            // assume it is bloody gibs or something

	sectorCrushHit = true;
	if (crushDamage && !(levelTime&3))
	{
		P_DamageMobj(thing, NULL, NULL, crushDamage);
		// spray blood in a random direction
		if ((!(thing->flags&MF_NOBLOOD)) &&
			(!(thing->flags2&MF2_INVULNERABLE)))
		{
			bloodMobj = spawnMobj (thing->x, thing->y, thing->z + thing->height/2, 
				MT_BLOOD);
	if (bloodMobj)
	{
			bloodMobj->momx = (P_Random() - P_Random ())<<12;
			bloodMobj->momy = (P_Random() - P_Random ())<<12;
	}
		}
	}

	return true;            // keep checking (crush other things)
}

