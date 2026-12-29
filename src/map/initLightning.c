#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define false 0
#define LIGHTNING_SPECIAL 198
#define LIGHTNING_SPECIAL2 199
#define true 1
#define PU_LEVEL 0x32
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
boolean getMapInfoField36(int map);
extern int prevMap;
extern boolean lightningActive;
extern int lightningFlashTics;
extern int numSectors;
extern sector_t *sectors;
extern int skyFlatNum;
extern int *lightningSavedLevels;
void *zMalloc(int size, int tag, void *user);
extern int nextLightningTics;
extern int rndIndex;
extern u8 pRandomTable[];

/* Starts lightning on maps with sky or lightning sectors: flags it active, allocates the saved-level table, and schedules the first flash after 5-20 seconds. */ void initLightning(void)
{
	int i;
	int lightSectorCount;

	if(!getMapInfoField36(prevMap))
	{
		lightningActive = false;
		lightningFlashTics = 0;
		return;
	}
	lightningFlashTics = 0;
	lightSectorCount = 0;
	for(i = 0; i < numSectors; i++)
	{
		if(sectors[i].ceilingpic == skyFlatNum 
			|| sectors[i].special == LIGHTNING_SPECIAL
			|| sectors[i].special == LIGHTNING_SPECIAL2)
		{
			lightSectorCount++;
		}
	}
	if(lightSectorCount)
	{
		lightningActive = true;
	}
	else
	{
		lightningActive = false;
		return;
	}
	lightningSavedLevels = (int *)zMalloc(lightSectorCount*sizeof(int), PU_LEVEL,
		NULL);
	nextLightningTics = ((P_Random()&15)+5)*35; // don't flash at level start
}

