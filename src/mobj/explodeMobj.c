#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define true 1
#define MT_FIREBOMB 75
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MF_SHADOW 0x40000
#define MT_MNTRFX2 311
#define MT_BISHOP 322
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_HAMMER_MISSILE 233
#define false 0
#define MT_FSWORD_MISSILE 235
#define MT_CIRCLEFLAME 244
#define MT_SORCBALL1 372
#define MT_SORCBALL2 373
#define MT_SORCBALL3 374
#define MT_SORCFX1 375
#define MT_SORCFX4 380
#define MT_TREEDESTRUCTIBLE 101
#define MT_DRAGON_FX2 329
#define MT_MSTAFF_FX 258
#define MT_MSTAFF_FX2 259
#define MT_POISONCLOUD 79
#define MT_ZXMAS_TREE 204
#define MT_ZSHRUB2 192
extern int rndIndex;
extern u8 pRandomTable[];
void radiusAttack (mobj_t *spot, mobj_t *source, int damage, int distance, boolean damageSource);
int spawnFloorSplash(mobj_t *thing);

/* Explodes a projectile or other mobj: picks the blast damage and radius for its type, runs radiusAttack around it and leaves a floor splash if it is on the ground. */ void explodeMobj(mobj_t *actor)
{
	int damage;
	int distance;
	boolean damageSelf;

	damage = 128;
	distance = 128;
	damageSelf = true;
	switch(actor->type)
	{
		case MT_FIREBOMB: // Time Bombs
			actor->z += 32*FRACUNIT;
			actor->flags &= ~MF_SHADOW;
			break;
		case MT_MNTRFX2: // Minotaur floor fire
			damage = 24;
			break;
		case MT_BISHOP: // Bishop radius death
			damage = 25+(P_Random()&15);
			break;
		case MT_HAMMER_MISSILE: // Fighter Hammer
			damage = 128;
			damageSelf = false;
			break;
		case MT_FSWORD_MISSILE: // Fighter Runesword
			damage = 64;
			damageSelf = false;
			break;
		case MT_CIRCLEFLAME: // Cleric Flame secondary flames
			damage = 20;
			damageSelf = false;
			break;
		case MT_SORCBALL1: 	// Sorcerer balls
		case MT_SORCBALL2:
		case MT_SORCBALL3:
			distance = 255;
			damage = 255;
			actor->args[0] = 1;		// don't play bounce
			break;
		case MT_SORCFX1: 	// Sorcerer spell 1
			damage = 30;
			break;
		case MT_SORCFX4: 	// Sorcerer spell 4
			damage = 20;
			break;
		case MT_TREEDESTRUCTIBLE:
			damage = 10;
			break;
		case MT_DRAGON_FX2:
			damage = 80;
			damageSelf = false;
			break;
		case MT_MSTAFF_FX:
			damage = 64;
			distance = 192;
			damageSelf = false;
			break;
		case MT_MSTAFF_FX2:
			damage = 80;
			distance = 192;
			damageSelf = false;
			break;
		case MT_POISONCLOUD:
			damage = 4;
			distance = 40;
			break;
		case MT_ZXMAS_TREE:
		case MT_ZSHRUB2:
			damage = 30;
			distance = 64;
			break;
		default:
			break;
	}
	radiusAttack(actor, actor->target, damage, distance, damageSelf);
	if(actor->z <= actor->floorz+(distance<<FRACBITS)
		&& actor->type != MT_POISONCLOUD)
	{
 		spawnFloorSplash(actor);
	}
}

