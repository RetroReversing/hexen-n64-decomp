#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define SFX_SORCERER_SPELLCAST 157
#define S_SORC_ATTACK4 2621
#define MT_SORCBALL1 372
#define MT_SORCBALL2 373
#define SORC_DEFENSE_HEIGHT 45
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_SORCFX2 376
#define MF2_REFLECTIVE 0x80000000
#define MF2_INVULNERABLE 0x08000000
#define SORC_DEFENSE_TIME 255
#define MT_SORCBALL3 374
#define ANGLE_45 0x20000000
#define mobjtype_t short
#define MT_SORCFX3 378
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
void startSound(mobj_t *origin, int sound_id);
boolean setMobjStateNoAction(mobj_t *mobj, s16 state);
void sorcBallFireSpread(mobj_t *actor);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, int type);
mobj_t *spawnMissileAngle(mobj_t *source, mobjtype_t type, angle_t angle, fixed_t momz);
extern int rndIndex;
extern u8 pRandomTable[];

/* Sorcerer ball think: plays the cast sound, puts the sorcerer into its spell animation, then does the spell for this ball type (offense, defensive shield, or reinforcement missiles). */ void sorcBallCastSpell(mobj_t *actor)
{
	mobj_t *mo;
	int spell = actor->type;
	angle_t ang1,ang2;
	fixed_t z;
	mobj_t *parent = actor->target;

	startSound(NULL, SFX_SORCERER_SPELLCAST);

	// Put sorcerer into throw spell animation
	if (parent->health > 0) setMobjStateNoAction(parent, S_SORC_ATTACK4);

	switch(spell)
	{
		case MT_SORCBALL1:				// Offensive
			sorcBallFireSpread(actor);
			break;
		case MT_SORCBALL2:				// Defensive
			z = parent->z - parent->floorclip + 
				SORC_DEFENSE_HEIGHT*FRACUNIT;
			mo = spawnMobj(actor->x, actor->y, z, MT_SORCFX2);
			parent->flags2 |= MF2_REFLECTIVE|MF2_INVULNERABLE;
			parent->args[0] = SORC_DEFENSE_TIME;
			if (mo) mo->target = parent;
			break;
		case MT_SORCBALL3:				// Reinforcements
			ang1 = actor->angle - ANGLE_45;
			ang2 = actor->angle + ANGLE_45;
			if(actor->health < (actor->info->spawnhealth/3))
			{	// Spawn 2 at a time
				mo = spawnMissileAngle(parent, MT_SORCFX3, ang1, 4*FRACUNIT);
				if (mo) mo->target = parent;
				mo = spawnMissileAngle(parent, MT_SORCFX3, ang2, 4*FRACUNIT);
				if (mo) mo->target = parent;
			}			
			else
			{
				if (P_Random() < 128)
					ang1 = ang2;
				mo = spawnMissileAngle(parent, MT_SORCFX3, ang1, 4*FRACUNIT);
				if (mo) mo->target = parent;
			}
			break;
		default:
			break;
	}
}

