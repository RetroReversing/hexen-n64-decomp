#include "decompdecomp_sync_9b4bf7f050a3d5cdc606.h"
#line 1 "func.c"
#define ML_TWOSIDED 0x0004
#define ML_SOUNDBLOCK 0x0040
extern s16 validCount;
extern mobj_t *soundTargetMobj;
extern sector_t *sectors;
void aimLineOpening(line_t *linedef);
extern fixed_t openRange;
extern side_t *sides;

/* Floods sound from a sector across two-sided lines, waking monsters; sound-block lines stop it at the first step. */ void recursiveSound(sector_t *floodSector, int soundBlocks)
{
	short lineIndex;
	line_t *checkLine;
	sector_t *otherSector;
	short sectorNum;

	// Wake up all monsters in this sector
	if(floodSector->validcount == validCount && floodSector->soundtraversed <= soundBlocks+1)
	{ // Already flooded
		return;
	}
	floodSector->validcount = validCount;
	floodSector->soundtraversed = soundBlocks+1;
	floodSector->soundtarget = soundTargetMobj;
	sectorNum = floodSector-sectors;
	for(lineIndex = 0; lineIndex < floodSector->linecount; lineIndex++)
	{
		checkLine = floodSector->lines[lineIndex];
		if(!(checkLine->flags&ML_TWOSIDED))
		{
			continue;
		}
		aimLineOpening(checkLine);
		if(openRange <= 0)
		{ // Closed door
			continue;
		}
		if(sides[checkLine->sidenum[0]].sector == sectorNum)
		{
			otherSector = &sectors[sides[checkLine->sidenum[1]].sector];
		}
		else
		{
			otherSector = &sectors[sides[checkLine->sidenum[0]].sector];
		}
		if(checkLine->flags&ML_SOUNDBLOCK)
		{
			if(!soundBlocks)
			{
				recursiveSound(otherSector, 1);
			}
		}
		else
		{
			recursiveSound(otherSector, soundBlocks);
		}
	}
}

