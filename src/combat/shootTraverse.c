#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define SPAC_IMPACT 3
#define ML_TWOSIDED 0x0004
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define true 1
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define false 0
#define MF_SHOOTABLE 4
#define MF_NOBLOOD 0x80000
#define MF2_INVULNERABLE 0x08000000
#define mobjtype_t short
#define MT_AXEPUFF 229
#define MT_AXEPUFF_GLOW 230
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_FLAMEPUFF2 243
boolean activateLine(line_t *ld, mobj_t *mo, int side, int activationType);
extern mobj_t *shootThing;
void aimLineOpening(line_t *linedef);
extern fixed_t attackRange;
fixed_t fixedDiv(fixed_t a, fixed_t b);
extern fixed_t bottomSlope;
extern fixed_t shootZ;
extern fixed_t aimSlope;
extern fixed_t topSlope;
extern divline_t pathTrace;
extern int skyFlatNum;
void spawnPuff(fixed_t x, fixed_t y, fixed_t z);
extern int laDamage;
extern mobjtype_t puffType;
void spawnJitteredMobj(fixed_t x, fixed_t y, fixed_t z, mobj_t *originator);
extern int rndIndex;
extern u8 pRandomTable[];
void spawnHitDebris(fixed_t x, fixed_t y, fixed_t z, mobj_t *originator);
void P_DamageMobj(mobj_t *target, mobj_t *inflictor, mobj_t *source, int damage);

/* Intercept callback for hitscan shots: returns true to let the shot continue past a line or thing, or stops it on a solid line or hit, spawning a puff, blood and damage. */ boolean         shootTraverse (intercept_t *intercept)
{
	fixed_t         x,y,z;
	fixed_t         frac;
	line_t          *hitLine;
	mobj_t          *hitThing;
	fixed_t         slope;
	fixed_t         dist;
	fixed_t         thingtopslope, thingbottomslope;

	extern mobj_t lavaInflictor;

	if (intercept->isaline)
	{
		hitLine = intercept->d.line;
		if (hitLine->special)
		{
			activateLine(hitLine, shootThing, 0, SPAC_IMPACT);
//			P_ShootSpecialLine (shootThing, li);
		}
		if ( !(hitLine->flags & ML_TWOSIDED) )
			goto hitline;

//
// crosses a two sided line
//
		aimLineOpening (hitLine);

		dist = FixedMul (attackRange, intercept->frac);

		if (hitLine->frontsector->floorheight != hitLine->backsector->floorheight)
		{
			slope = fixedDiv (bottomSlope - shootZ , dist);
			if (slope > aimSlope)
				goto hitline;
		}

		if (hitLine->frontsector->ceilingheight != hitLine->backsector->ceilingheight)
		{
			slope = fixedDiv (topSlope - shootZ , dist);
			if (slope < aimSlope)
				goto hitline;
		}

		return true;            // shot continues
//
// hit line
//
hitline:
		// position a bit closer
		frac = intercept->frac - fixedDiv (4*FRACUNIT,attackRange);
		x = pathTrace.x + FixedMul (pathTrace.dx, frac);
		y = pathTrace.y + FixedMul (pathTrace.dy, frac);
		z = shootZ + FixedMul (aimSlope, FixedMul(frac, attackRange));

		if (hitLine->frontsector->ceilingpic == skyFlatNum)
		{
			if (z > hitLine->frontsector->ceilingheight)
				return false;           // don't shoot the sky!
			if (hitLine->backsector && hitLine->backsector->ceilingpic == skyFlatNum)
				return false;           // it's a sky hack wall
		}

		spawnPuff (x,y,z);
		return false;                   // don't go any farther
	}

//
// shoot a thing
//
	hitThing = intercept->d.thing;
	if (hitThing == shootThing)
		return true;            // can't shoot self
	if (!(hitThing->flags&MF_SHOOTABLE))
		return true;            // corpse or something

//
// check for physical attacks on a ghost
//
/*  FIX:  Impliment Heretic 2 weapons here
	if(th->flags&MF_SHADOW && shootThing->player->readyweapon == wp_staff)
	{
		return(true);
	}
*/

// check angles to see if the thing can be aimed at
	dist = FixedMul (attackRange, intercept->frac);
	thingtopslope = fixedDiv (hitThing->z+hitThing->height - shootZ , dist);
	if (thingtopslope < aimSlope)
		return true;            // shot over the thing
	thingbottomslope = fixedDiv (hitThing->z - shootZ, dist);
	if (thingbottomslope > aimSlope)
		return true;            // shot under the thing

//
// hit thing
//
	// position a bit closer
	frac = intercept->frac - fixedDiv (10*FRACUNIT,attackRange);
	x = pathTrace.x + FixedMul(pathTrace.dx, frac);
	y = pathTrace.y + FixedMul(pathTrace.dy, frac);
	z = shootZ + FixedMul(aimSlope, FixedMul(frac, attackRange));
	spawnPuff(x, y, z);
	if(laDamage)
	{
		if (!(intercept->d.thing->flags&MF_NOBLOOD) &&
			!(intercept->d.thing->flags2&MF2_INVULNERABLE))
		{
			if(puffType == MT_AXEPUFF || puffType == MT_AXEPUFF_GLOW)
			{
				spawnJitteredMobj(x, y, z, intercept->d.thing);
			}
			if(P_Random() < 192)
			{
				spawnHitDebris(x, y, z, intercept->d.thing);
			}
		}
		if(puffType == MT_FLAMEPUFF2)
		{ // Cleric FlameStrike does fire damage
			P_DamageMobj(hitThing, &lavaInflictor, shootThing, laDamage);
		}
		else
		{ 
			P_DamageMobj(hitThing, shootThing, shootThing, laDamage);
		}
	}
	return(false); // don't go any farther
}

