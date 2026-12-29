#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define LITE_FADE 3
#define FRACBITS 16
#define LITE_GLOW 4
#define LITE_FLICKER 5
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define LITE_STROBE 6
void removeThinker(thinker_t *thinker);
extern int rndIndex;
extern u8 pRandomTable[];

/* Runs one sector light effect per tic: fade, glow, random flicker or strobe, removing itself when a fade finishes. */ void lightThinker(light_t *light)
{
	if(light->count)
	{
		light->count--;	
		return;
	}
	switch(light->type)
	{
		case LITE_FADE:
			light->sector->lightlevel = ((light->sector->lightlevel<<FRACBITS)
				+light->value2)>>FRACBITS;
			if(light->tics2 == 1)
			{
				if(light->sector->lightlevel >= light->value1)
				{
					light->sector->lightlevel = light->value1;
					removeThinker(&light->thinker);
				}
			}
			else if(light->sector->lightlevel <= light->value1)
			{
				light->sector->lightlevel = light->value1;
				removeThinker(&light->thinker);
			}
			break;
		case LITE_GLOW:
			light->sector->lightlevel = ((light->sector->lightlevel<<FRACBITS)
				+light->tics1)>>FRACBITS;
			if(light->tics2 == 1)
			{
				if(light->sector->lightlevel >= light->value1)
				{
					light->sector->lightlevel = light->value1;
					light->tics1 = -light->tics1;
					light->tics2 = -1; // reverse direction
				}
			}
			else if(light->sector->lightlevel <= light->value2)
			{
				light->sector->lightlevel = light->value2;
				light->tics1 = -light->tics1;
				light->tics2 = 1; // reverse direction
			}
			break;
		case LITE_FLICKER:
			if(light->sector->lightlevel == light->value1)
			{
				light->sector->lightlevel = light->value2;
				light->count = (P_Random()&7)+1;
			}
			else
			{
				light->sector->lightlevel = light->value1;
				light->count = (P_Random()&31)+1;
			}
			break;
		case LITE_STROBE:
			if(light->sector->lightlevel == light->value1)
			{
				light->sector->lightlevel = light->value2;
				light->count = light->tics2;
			}
			else
			{
				light->sector->lightlevel = light->value1;
				light->count = light->tics1;
			}
			break;
		default:
			break;
	}
}

