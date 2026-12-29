#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define LIGHTNING_SPECIAL 198
#define LIGHTNING_SPECIAL2 199
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define false 0
#define true 1
#define SFX_THUNDER_CRASH 55
extern int lightningFlashTics;
extern int *lightningSavedLevels;
extern sector_t *sectors;
extern int numSectors;
extern int skyFlatNum;
extern int D_80141A70;
int getMapSkyNum(int map);
extern int prevMap;
extern int rndIndex;
extern u8 pRandomTable[];
int getMapInfoCluster(int map);
void startSound(mobj_t *origin, int sound_id);
extern int nextLightningTics;
extern int levelTime;

/* Runs the lightning effect: while a flash is on, ends it after its tics; otherwise starts a new flash at a random brightness and schedules the next one. */
void updateLightningFlash(void)
{
	int i;
	sector_t *sec;
	int *savedLight;
	boolean foundSec;
	int flashLight;

	if(lightningFlashTics)
	{
		lightningFlashTics--;
		if(lightningFlashTics)
		{
			savedLight = lightningSavedLevels;
			sec = sectors;
			for(i = 0; i < numSectors; i++, sec++)
			{
				if(sec->ceilingpic == skyFlatNum 
					|| sec->special == LIGHTNING_SPECIAL
					|| sec->special == LIGHTNING_SPECIAL2)
				{
					if(*savedLight < sec->lightlevel-4)
					{
						sec->lightlevel -= 4;
					}
					savedLight++;
				}
			}
		}						
		else
		{ // remove the alternate lightning flash special
			savedLight = lightningSavedLevels;
			sec = sectors;
			for(i = 0; i < numSectors; i++, sec++)
			{
				if(sec->ceilingpic == skyFlatNum
					|| sec->special == LIGHTNING_SPECIAL
					|| sec->special == LIGHTNING_SPECIAL2)
				{
					sec->lightlevel = *savedLight;
					savedLight++;
				}
			}
			D_80141A70 = getMapSkyNum(prevMap);		
		}
		return;
	}
	lightningFlashTics = (P_Random()&7)+8;
	flashLight = 200+(P_Random()&31);
	sec = sectors;
	savedLight = lightningSavedLevels;
	foundSec = false;
	for(i = 0; i < numSectors; i++, sec++)
	{
		if(sec->ceilingpic == skyFlatNum
					|| sec->special == LIGHTNING_SPECIAL
					|| sec->special == LIGHTNING_SPECIAL2)
		{
			*savedLight = sec->lightlevel;
			if(sec->special == LIGHTNING_SPECIAL)
			{ 
				sec->lightlevel += 64;
				if(sec->lightlevel > flashLight)
				{
					sec->lightlevel = flashLight;
				}
			}
			else if(sec->special == LIGHTNING_SPECIAL2)
			{
				sec->lightlevel += 32;
				if(sec->lightlevel > flashLight)
				{
					sec->lightlevel = flashLight;
				}
			}
			else
			{
				sec->lightlevel = flashLight;
			}
			if(sec->lightlevel < *savedLight)
			{
				sec->lightlevel = *savedLight;
			}
			savedLight++;
			foundSec = true;
		}
	}
	if(foundSec)
	{
		D_80141A70 = getMapInfoCluster(prevMap); // set alternate sky
		startSound(NULL, SFX_THUNDER_CRASH);
	}
	// Calculate the next lighting flash
	if(!nextLightningTics)
	{
		if(P_Random() < 50)
		{ // Immediate Quick flash
			nextLightningTics = (P_Random()&15)+16;
		}
		else
		{
			if(P_Random() < 128 && !(levelTime&32))
			{
				nextLightningTics = ((P_Random()&7)+2)*35;
			}
			else
			{
				nextLightningTics = ((P_Random()&15)+5)*35;
			}
		}
	}
}
