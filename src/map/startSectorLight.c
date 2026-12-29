#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define false 0
#define true 1
#define LITE_RAISEBYVALUE 0
#define LITE_LOWERBYVALUE 1
#define LITE_CHANGETOVALUE 2
#define LITE_FADE 3
#define LITE_GLOW 4
#define LITE_FLICKER 5
#define LITE_STROBE 6
#define FRACBITS 16
#define PU_LEVSPEC 0x34
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
typedef int lighttype_t;
int findSectorFromTag(int tag, int start);
extern sector_t *sectors;
void *zMalloc(int size, int tag, void *user);
fixed_t fixedDiv(fixed_t a, fixed_t b);
extern int rndIndex;
extern u8 pRandomTable[];
void addThinker(thinker_t *thinker);
void lightThinker(light_t *light);
void zoneFree(void *ptr);

/* Applies a light special to every sector tagged args[0]: instant changes, or a lightThinker for fades, glows, flicker and strobe. */
boolean startSectorLight(line_t *line, byte *args, lighttype_t type)
{
	light_t *light;
	sector_t *sector;
	int sectorNum;
	int value1, value2, value3, value4;
	boolean needsThinker;
	boolean found;

	value1 = args[1] > 255 ? 255 : args[1];
	value1 = value1 < 0 ? 0 : value1;
	value2 = args[2] > 255 ? 255 : args[2];
	value2 = value2 < 0 ? 0 : value2;
	value3 = args[3] > 255 ? 255 : args[3];
	value3 = value3 < 0 ? 0 : value3;
	value4 = args[4] > 255 ? 255 : args[4];
	value4 = value4 < 0 ? 0 : value4;

	sectorNum = -1;
	found = false;
	needsThinker = false;
	while((sectorNum = findSectorFromTag(args[0], sectorNum)) >= 0)
	{
		needsThinker = false;
		sector = &sectors[sectorNum];

		light = (light_t *)zMalloc(sizeof(light_t), PU_LEVSPEC, 0);
		light->type = type;
		light->sector = sector;
		light->count = 0;
		found = true;
		switch(type)
		{
			case LITE_RAISEBYVALUE:
				sector->lightlevel += value1;
				if(sector->lightlevel > 255)
				{
					sector->lightlevel = 255;
				}
				break;
			case LITE_LOWERBYVALUE:
				sector->lightlevel -= value1;
				if(sector->lightlevel < 0)
				{
					sector->lightlevel = 0;
				}
				break;
			case LITE_CHANGETOVALUE:
				sector->lightlevel = value1;
				if(sector->lightlevel < 0)
				{
					sector->lightlevel = 0;
				}
				else if(sector->lightlevel > 255)
				{
					sector->lightlevel = 255;
				}
				break;
			case LITE_FADE:
				needsThinker = true;
				light->value1 = value1; // destination lightlevel
				light->value2 = fixedDiv((value1-sector->lightlevel)<<FRACBITS,
					value2<<FRACBITS);  // delta lightlevel
				if(sector->lightlevel <= value1)
				{
					light->tics2 = 1; // get brighter
				}
				else
				{
					light->tics2 = -1;
				}
				break;
			case LITE_GLOW:
				needsThinker = true;
				light->value1 = value1; // upper lightlevel
				light->value2 = value2; // lower lightlevel
				light->tics1 = fixedDiv((value1-sector->lightlevel)<<FRACBITS,
					value3<<FRACBITS);  // lightlevel delta
				if(sector->lightlevel <= value1)
				{
					light->tics2 = 1; // get brighter
				}
				else
				{
					light->tics2 = -1;
				}
				break;
			case LITE_FLICKER:
				needsThinker = true;
				light->value1 = value1; // upper lightlevel
				light->value2 = value2; // lower lightlevel
				sector->lightlevel = light->value1;
				light->count = (P_Random()&64)+1;
				break;
			case LITE_STROBE:
				needsThinker = true;
				light->value1 = value1; // upper lightlevel
				light->value2 = value2; // lower lightlevel
				light->tics1 = value3;  // upper tics
				light->tics2 = value4;  // lower tics
				light->count = value3;
				sector->lightlevel = light->value1;
				break;
			default:
				found = false;
				break;
		}
		if(needsThinker)
		{
			addThinker(&light->thinker);
			light->thinker.function = lightThinker;
		}
		else
		{
			zoneFree(light);
		}
	}
	return found;
}
