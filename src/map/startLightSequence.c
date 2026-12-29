#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define LIGHT_SEQUENCE 3
#define LIGHT_SEQUENCE_START 2
#define LIGHT_SEQUENCE_ALT 4
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
sector_t *getNextSector(line_t *line,sector_t *sec);
fixed_t fixedDiv(fixed_t a, fixed_t b);
void spawnLightPhase(sector_t *sector, int base, int index);

/* Starts a light sequence at a sector: walks the chain of sectors tagged LIGHT_SEQUENCE, then spawns a light phase thinker for each sector in the chain, stepping through the 64-entry offset table. */ void startLightSequence(sector_t *sector, int indexStep)
{
	sector_t *sec;
	sector_t *nextInChain;
	sector_t *neighbor;
	int wantSpecial;
	int i;
	int count;
	fixed_t index;
	fixed_t stepPerLight;
	int base;

	wantSpecial = LIGHT_SEQUENCE; // look for Light_Sequence, first
	sec = sector;
	count = 1;
	do
	{
		nextInChain = NULL;
		sec->special = LIGHT_SEQUENCE_START; // make sure that the search doesn't back up.
		for(i = 0; i < sec->linecount; i++)
		{
			neighbor = getNextSector(sec->lines[i], sec);
			if(!neighbor)
			{
				continue;
			}
			if(neighbor->special == wantSpecial)
			{
				if(wantSpecial == LIGHT_SEQUENCE)
				{
					wantSpecial = LIGHT_SEQUENCE_ALT;
				}
				else
				{
					wantSpecial = LIGHT_SEQUENCE;
				}
				nextInChain = neighbor;
				count++;
			}
		}
		sec = nextInChain;
	} while(sec);

	sec = sector;
	count *= indexStep;
	index = 0;
	stepPerLight = fixedDiv(64*FRACUNIT, count*FRACUNIT);
	base = sector->lightlevel;
	do
	{
		nextInChain = NULL;
		if(sec->lightlevel)
		{
			base = sec->lightlevel;
		}
		spawnLightPhase(sec, base, index>>FRACBITS);
		index += stepPerLight;
		for(i = 0; i < sec->linecount; i++)
		{
			neighbor = getNextSector(sec->lines[i], sec);
			if(!neighbor)
			{
				continue;
			}
			if(neighbor->special == LIGHT_SEQUENCE_START)
			{
				nextInChain = neighbor;
			}
		}
		sec = nextInChain;
	} while(sec);
}

