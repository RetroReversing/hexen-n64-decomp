#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define PCLASS_FIGHTER 0
#define SFX_PLAYER_FIGHTER_FAILED_USE 31
#define PCLASS_CLERIC 1
#define SFX_PLAYER_CLERIC_FAILED_USE 32
#define PCLASS_MAGE 2
#define SFX_PLAYER_MAGE_FAILED_USE 33
#define PCLASS_PIG 3
#define SFX_PIG_ACTIVE1 125
#define SFX_NONE 0
#define false 0
#define true 1
#define SPAC_USE 1
void aimLineOpening(line_t *linedef);
extern fixed_t openRange;
extern mobj_t *useThing;
void startSound(mobj_t *origin, int sound_id);
extern fixed_t topSlope;
extern fixed_t bottomSlope;
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);
boolean activateLine(line_t *ld, mobj_t *mo, int side, int activationType);

/* Intercept callback for P_UseLines: a blocked use plays the player's failed-use sound, and a usable special line is activated from its front side. */ boolean         useTraverse (intercept_t *intercept)
{
	int soundId;
	fixed_t playerMidZ;

	if (!intercept->d.line->special)
	{
		aimLineOpening (intercept->d.line);
		if (openRange <= 0)
		{
			if(useThing->player)
			{
				switch(useThing->player->pclass)
				{
					case PCLASS_FIGHTER:
						soundId = SFX_PLAYER_FIGHTER_FAILED_USE;
						break;
					case PCLASS_CLERIC:
						soundId = SFX_PLAYER_CLERIC_FAILED_USE;
						break;
					case PCLASS_MAGE:
						soundId = SFX_PLAYER_MAGE_FAILED_USE;
						break;
					case PCLASS_PIG:
						soundId = SFX_PIG_ACTIVE1;
						break;
					default:
						soundId = SFX_NONE;
						break;
				}
				startSound(useThing, soundId);
			}
			return false;   // can't use through a wall
		}
		if(useThing->player)
		{
			playerMidZ = useThing->z + (useThing->height/2);
			if ((topSlope < playerMidZ) || (bottomSlope > playerMidZ))
			{
				switch(useThing->player->pclass)
				{
					case PCLASS_FIGHTER:
						soundId = SFX_PLAYER_FIGHTER_FAILED_USE;
						break;
					case PCLASS_CLERIC:
						soundId = SFX_PLAYER_CLERIC_FAILED_USE;
						break;
					case PCLASS_MAGE:
						soundId = SFX_PLAYER_MAGE_FAILED_USE;
						break;
					case PCLASS_PIG:
						soundId = SFX_PIG_ACTIVE1;
						break;
					default:
						soundId = SFX_NONE;
						break;
				}
				startSound(useThing, soundId);
			}
		}
		return true ;           // not a special line, but keep checking
	}

	if (pointOnLineSide (useThing->x, useThing->y, intercept->d.line) == 1)
		return false;           // don't use back sides

//	P_UseSpecialLine (useThing, in->d.line);
	activateLine(intercept->d.line, useThing, 0, SPAC_USE);

	return false;                   // can't use for than one special line in a row
}

