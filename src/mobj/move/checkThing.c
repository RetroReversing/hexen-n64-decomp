#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define MF_SOLID 2
#define MF_SPECIAL 1
#define MF_SHOOTABLE 4
#define true 1
#define abs(x) ((x) < 0 ? -(x) : (x))
#define MF2_PASSMOBJ 0x00001000
#define MT_BISHOP 322
#define false 0
#define MF_SKULLFLY 0x1000000
#define MT_MINOTAUR 309
#define MF_COUNTKILL 0x400000
#define MT_HOLY_FX 246
#define MF2_REFLECTIVE 0x80000000
#define MF2_BOSS 0x00008000
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define mobjtype_t short
#define MT_HOLY_PUFF 248
#define SFX_SPIRIT_ATTACK 194
#define SFX_PUPPYBEAT 243
#define MT_CENTAUR 283
#define MT_CENTAURLEADER 284
#define MT_ETTIN 350
#define MF2_BLASTED 0x00000008
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_MISSILE 0x10000
#define MF2_NONSHOOTABLE 0x04000000
#define MF2_FLOORBOUNCE 0x00000004
#define MT_LIGHTNING_FLOOR 256
#define MT_LIGHTNING_CEILING 255
#define SFX_MAGE_LIGHTNING_ZAP 76
#define MT_LIGHTNING_ZAP 257
#define MT_MSTAFF_FX2 259
#define MT_FIGHTER_BOSS 368
#define MT_CLERIC_BOSS 369
#define MT_MAGE_BOSS 370
#define MF2_RIP 0x00000100
#define MF_NOBLOOD 0x80000
#define MF2_INVULNERABLE 0x08000000
#define MF2_PUSHABLE 0x00000200
#define MF2_CANNOTPUSH 0x00002000
#define MT_TELOTHER_FX1 22
#define MT_TELOTHER_FX2 23
#define MT_TELOTHER_FX3 24
#define MT_TELOTHER_FX4 25
#define MT_TELOTHER_FX5 26
#define MF_PICKUP 0x800
extern mobj_t *tmThing;
extern fixed_t tmX;
extern fixed_t tmY;
extern mobj_t *blockingMobj;
extern boolean netgame;
extern boolean deathmatch;
extern int rndIndex;
extern u8 pRandomTable[];
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
void startSound(mobj_t *origin, int sound_id);
boolean isSoundPlaying(mobj_t *mobj, int sound_id);
boolean setMobjState(mobj_t *mobj, s16 state);
extern int levelTime;
void spawnScatterDebris(mobj_t *mo);
extern int numSpecHit;
void spawnHitDebris(fixed_t x, fixed_t y, fixed_t z, mobj_t *originator);
extern int tmFlags;
void touchSpecialMobj(mobj_t *special, mobj_t *toucher);

/* Called for each mobj the moving thing tmThing overlaps; decides whether it blocks, and applies the effects of skulls, missiles, blasted and pushed mobjs, and special pickups. */ boolean checkThing(mobj_t *thing)
{
	fixed_t blockdist;
	boolean solid;
	int damage;

	if(!(thing->flags&(MF_SOLID|MF_SPECIAL|MF_SHOOTABLE)))
	{ // Can't hit thing
		return(true);
	}
	blockdist = thing->radius+tmThing->radius;
	if(abs(thing->x-tmX) >= blockdist || abs(thing->y-tmY) >= blockdist)
	{ // Didn't hit thing
		return(true);
	}
	if(thing == tmThing)
	{ // Don't clip against self
		return(true);
	}
	blockingMobj = thing;
 	if(tmThing->flags2&MF2_PASSMOBJ)
	{ // check if a mobj passed over/under another object
		if(tmThing->type == MT_BISHOP && thing->type == MT_BISHOP)
		{ // don't let bishops fly over other bishops
			return false;
		}
		if(tmThing->z >= thing->z+thing->height
			&& !(thing->flags&MF_SPECIAL))
		{
			return(true);
		}
		else if(tmThing->z+tmThing->height < thing->z
			&& !(thing->flags&MF_SPECIAL))
		{ // under thing
			return(true);
		}
	}
	// Check for skulls slamming into things
	if(tmThing->flags&MF_SKULLFLY)
	{
		if(tmThing->type == MT_MINOTAUR)
		{
			// Slamming minotaurs shouldn't move non-creatures
			if (!(thing->flags&MF_COUNTKILL))
			{
				return(false);
			}
		}
		else if(tmThing->type == MT_HOLY_FX)
		{
			if(thing->flags&MF_SHOOTABLE && thing != tmThing->target)
			{
				if(netgame && !deathmatch && thing->player)
				{ // don't attack other co-op players
					return true;
				}
				if(thing->flags2&MF2_REFLECTIVE
					&& (thing->player || thing->flags2&MF2_BOSS))
				{
					tmThing->special1 = (int)tmThing->target;
					tmThing->target = thing;
					return true;
				}
				if(thing->flags&MF_COUNTKILL || thing->player)
				{
					tmThing->special1 = (int)thing;
				}
				if(P_Random() < 96)
				{
					damage = 12;
					if(thing->player || thing->flags2&MF2_BOSS)
					{
						damage = 3;
						// ghost burns out faster when attacking players/bosses
						tmThing->health -= 6;
					}
					P_DamageMobj(thing, tmThing, tmThing->target, damage);
					if(P_Random() < 128)
					{
						spawnMobj(tmThing->x, tmThing->y, tmThing->z,
							MT_HOLY_PUFF);
						startSound(tmThing, SFX_SPIRIT_ATTACK);
						if(thing->flags&MF_COUNTKILL && P_Random() < 128
						&& !isSoundPlaying(thing, SFX_PUPPYBEAT))
						{
							if ((thing->type == MT_CENTAUR) ||
								(thing->type == MT_CENTAURLEADER) ||
								(thing->type == MT_ETTIN))
							{
								startSound(thing, SFX_PUPPYBEAT);
							}
						}
					}
				}
				if(thing->health <= 0)
				{
					tmThing->special1 = 0;
				}
			}
			return true;
		}
		damage = ((P_Random()%8)+1)*tmThing->damage;
		P_DamageMobj(thing, tmThing, tmThing, damage);
		tmThing->flags &= ~MF_SKULLFLY;
		tmThing->momx = tmThing->momy = tmThing->momz = 0;
		setMobjState(tmThing, tmThing->info->seestate);
		return(false);
	}
	// Check for blasted thing running into another
	if(tmThing->flags2&MF2_BLASTED && thing->flags&MF_SHOOTABLE)
	{
		if (!(thing->flags2&MF2_BOSS) &&
			(thing->flags&MF_COUNTKILL))
		{
			thing->momx += tmThing->momx;
			thing->momy += tmThing->momy;
			if ((thing->momx + thing->momy) > 3*FRACUNIT)
			{
				damage = (tmThing->info->mass/100)+1;
				P_DamageMobj(thing, tmThing, tmThing, damage);
				damage = (thing->info->mass/100)+1;
				P_DamageMobj(tmThing, thing, thing, damage>>2);
			}
			return(false);
		}
	}
	// Check for missile
	if(tmThing->flags&MF_MISSILE)
	{
		// Check for a non-shootable mobj
		if(thing->flags2&MF2_NONSHOOTABLE)
		{
			return true;
		}
		// Check if it went over / under
		if(tmThing->z > thing->z+thing->height)
		{ // Over thing
			return(true);
		}
		if(tmThing->z+tmThing->height < thing->z)
		{ // Under thing
			return(true);
		}
		if(tmThing->flags2&MF2_FLOORBOUNCE)
		{
			if(tmThing->target == thing || !(thing->flags&MF_SOLID))
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		if(tmThing->type == MT_LIGHTNING_FLOOR
			|| tmThing->type == MT_LIGHTNING_CEILING)
		{
			if(thing->flags&MF_SHOOTABLE && thing != tmThing->target)
			{
				if(thing->info->mass != -1)
				{
					thing->momx += tmThing->momx>>4;
					thing->momy += tmThing->momy>>4;
				}
				if((!thing->player && !(thing->flags2&MF2_BOSS))
					|| !(levelTime&1))
				{
					if(thing->type == MT_CENTAUR 
					|| thing->type == MT_CENTAURLEADER)
					{ // Lightning does more damage to centaurs
						P_DamageMobj(thing, tmThing, tmThing->target, 9);
					}
					else
					{
						P_DamageMobj(thing, tmThing, tmThing->target, 3);
					}
					if(!(isSoundPlaying(tmThing, 
						SFX_MAGE_LIGHTNING_ZAP)))
					{
						startSound(tmThing, SFX_MAGE_LIGHTNING_ZAP);
					}
					if(thing->flags&MF_COUNTKILL && P_Random() < 64 
					&& !isSoundPlaying(thing, SFX_PUPPYBEAT))
					{
						if ((thing->type == MT_CENTAUR) ||
							(thing->type == MT_CENTAURLEADER) ||
							(thing->type == MT_ETTIN))
						{
							startSound(thing, SFX_PUPPYBEAT);
						}
					}
				}
				tmThing->health--;
				if(tmThing->health <= 0 || thing->health <= 0)
				{
					return false;
				}
				if(tmThing->type == MT_LIGHTNING_FLOOR)
				{
					if(tmThing->special2 
						&& !((mobj_t *)tmThing->special2)->special1)
					{
						((mobj_t *)tmThing->special2)->special1 = 
							(int)thing;
					}
				}
				else if(!tmThing->special1)
				{
					tmThing->special1 = (int)thing;
				}
			}
			return true; // lightning zaps through all sprites
		}
		else if(tmThing->type == MT_LIGHTNING_ZAP)
		{
			mobj_t *lmo;

			if(thing->flags&MF_SHOOTABLE && thing != tmThing->target)
			{			
				lmo = (mobj_t *)tmThing->special2;
				if(lmo)
				{
					if(lmo->type == MT_LIGHTNING_FLOOR)
					{
						if(lmo->special2 
							&& !((mobj_t *)lmo->special2)->special1)
						{
							((mobj_t *)lmo->special2)->special1 = (int)thing;
						}
					}
					else if(!lmo->special1)
					{
						lmo->special1 = (int)thing;
					}
					if(!(levelTime&3))
					{
						lmo->health--;
					}
				}
			}
		}
		else if(tmThing->type == MT_MSTAFF_FX2 && thing != tmThing->target)
		{
			if(!thing->player && !(thing->flags2&MF2_BOSS))
			{
				switch(thing->type)
				{
					case MT_FIGHTER_BOSS:	// these not flagged boss
					case MT_CLERIC_BOSS:	// so they can be blasted
					case MT_MAGE_BOSS:
						break;
					default:
						P_DamageMobj(thing, tmThing, tmThing->target, 10);
						return true;
						break;
				}
			}
		}
		if(tmThing->target && tmThing->target->type == thing->type)
		{ // Don't hit same species as originator
			if(thing == tmThing->target)
			{ // Don't missile self
				return(true);
			}
			if(!thing->player)
			{ // Hit same species as originator, explode, no damage
				return(false);
			}
		}
		if(!(thing->flags&MF_SHOOTABLE))
		{ // Didn't do any damage
			return!(thing->flags&MF_SOLID);
		}
		if(tmThing->flags2&MF2_RIP)
		{
			if (!(thing->flags&MF_NOBLOOD) &&
				!(thing->flags2&MF2_REFLECTIVE) &&
				!(thing->flags2&MF2_INVULNERABLE))
			{ // Ok to spawn some blood
				spawnScatterDebris(tmThing);
			}
			//startSound(tmThing, sfx_ripslop);
			damage = ((P_Random()&3)+2)*tmThing->damage;
			P_DamageMobj(thing, tmThing, tmThing->target, damage);
			if(thing->flags2&MF2_PUSHABLE
				&& !(tmThing->flags2&MF2_CANNOTPUSH))
			{ // Push thing
				thing->momx += tmThing->momx>>2;
				thing->momy += tmThing->momy>>2;
			}
			numSpecHit = 0;
			return(true);
		}
		// Do damage
		damage = ((P_Random()%8)+1)*tmThing->damage;
		if(damage)
		{
			if (!(thing->flags&MF_NOBLOOD) && 
				!(thing->flags2&MF2_REFLECTIVE) &&
				!(thing->flags2&MF2_INVULNERABLE) &&
				!(tmThing->type == MT_TELOTHER_FX1) &&
				!(tmThing->type == MT_TELOTHER_FX2) &&
				!(tmThing->type == MT_TELOTHER_FX3) &&
				!(tmThing->type == MT_TELOTHER_FX4) &&
				!(tmThing->type == MT_TELOTHER_FX5) &&
				(P_Random() < 192))
			{
				spawnHitDebris(tmThing->x, tmThing->y, tmThing->z, thing);
			}
			P_DamageMobj(thing, tmThing, tmThing->target, damage);
		}
		return(false);
	}
	if(thing->flags2&MF2_PUSHABLE && !(tmThing->flags2&MF2_CANNOTPUSH))
	{ // Push thing
		thing->momx += tmThing->momx>>2;
		thing->momy += tmThing->momy>>2;
	}
	// Check for special thing
	if(thing->flags&MF_SPECIAL)
	{
		solid = thing->flags&MF_SOLID;
		if(tmFlags&MF_PICKUP)
		{ // Can be picked up by tmThing
			touchSpecialMobj(thing, tmThing); // Can remove thing
		}
		return(!solid);
	}
	return(!(thing->flags&MF_SOLID));
}

