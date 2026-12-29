#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define USE_PUZZLE_ITEM_SPECIAL 129
#define SFX_NONE 0
#define PCLASS_FIGHTER 0
#define SFX_PUZZLE_FAIL_FIGHTER 201
#define PCLASS_CLERIC 1
#define SFX_PUZZLE_FAIL_CLERIC 202
#define PCLASS_MAGE 2
#define SFX_PUZZLE_FAIL_MAGE 203
#define false 0
#define true 1
void aimLineOpening(line_t *linedef);
extern fixed_t openRange;
extern mobj_t *puzzleActivator;
void startSound(mobj_t *origin, int sound_id);
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);
extern int puzzleItemType;
boolean startACS(int number, int map, byte *args, mobj_t *activator, line_t *line, int side);
extern boolean puzzleItemUsed;

/* Line/thing callback for the use-puzzle-item search: runs the item's script on the first matching usable line or thing, or plays a failure sound if the line is locked; returns false to stop the search. */ boolean pitUsePuzzItem(intercept_t *hit)
{
	mobj_t *hitThing;
	int failSound;

	if(hit->isaline)
	{ // Check line
		if(hit->d.line->special != USE_PUZZLE_ITEM_SPECIAL)
		{
			aimLineOpening(hit->d.line);
			if(openRange <= 0)
			{
				failSound = SFX_NONE;
				if(puzzleActivator->player)
				{
					switch(puzzleActivator->player->pclass)
					{
						case PCLASS_FIGHTER:
							failSound = SFX_PUZZLE_FAIL_FIGHTER;
							break;
						case PCLASS_CLERIC:
							failSound = SFX_PUZZLE_FAIL_CLERIC;
							break;
						case PCLASS_MAGE:
							failSound = SFX_PUZZLE_FAIL_MAGE;
							break;
						default:
							failSound = SFX_NONE;
							break;
					}
				}
				startSound(puzzleActivator, failSound);
				return false; // can't use through a wall
			}
			return true; // Continue searching
		}
		if(pointOnLineSide(puzzleActivator->x, puzzleActivator->y,
			hit->d.line) == 1)
		{ // Don't use back sides
			return false;
		}
		if(puzzleItemType != hit->d.line->arg1)
		{ // Item type doesn't match
			return false;
		}
		startACS(hit->d.line->arg2, 0, &hit->d.line->arg3,
			puzzleActivator, hit->d.line, 0);
		hit->d.line->special = 0;
		puzzleItemUsed = true;
		return false; // Stop searching
	}
	// Check thing
	hitThing = hit->d.thing;
	if(hitThing->special != USE_PUZZLE_ITEM_SPECIAL)
	{ // Wrong special
		return true;
	}
	if(puzzleItemType != hitThing->args[0])
	{ // Item type doesn't match
		return true;
	}
	startACS(hitThing->args[1], 0, &hitThing->args[2], puzzleActivator, NULL, 0);
	hitThing->special = 0;
	puzzleItemUsed = true;
	return false; // Stop searching
}

