#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define WGLSTATE_EXPAND 1
#define WGLSTATE_STABLE 2
#define WGLSTATE_REDUCE 3
#define true 1
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16
boolean changeSector (sector_t *sector, int crunch);
void acsWakeTagged(int tag);
void removeThinker(thinker_t *thinker);
extern int fireDemonWeaveTable[];

/* One tick of a floor waggle: grows or shrinks its scale through EXPAND, STABLE and REDUCE, then sets the floor height from the wave table and removes itself when it has shrunk away. */ void floorWaggleThink(floorWaggle_t *waggle)
{
	switch(waggle->state)
	{
		case WGLSTATE_EXPAND:
			if((waggle->scale += waggle->scaleDelta)
				>= waggle->targetScale)
			{
				waggle->scale = waggle->targetScale;
				waggle->state = WGLSTATE_STABLE;
			}
			break;
		case WGLSTATE_REDUCE:
			if((waggle->scale -= waggle->scaleDelta) <= 0)
			{ // Remove
				waggle->sector->floorheight = waggle->originalHeight;
				changeSector(waggle->sector, true);
				waggle->sector->specialdata = NULL;
				acsWakeTagged(waggle->sector->tag);
				removeThinker(&waggle->thinker);
				return;
			}
			break;
		case WGLSTATE_STABLE:
			if(waggle->ticker != -1)
			{
				if(!--waggle->ticker)
				{
					waggle->state = WGLSTATE_REDUCE;
				}
			}
			break;
	}
	waggle->accumulator += waggle->accDelta;
	waggle->sector->floorheight = waggle->originalHeight
		+FixedMul(fireDemonWeaveTable[(waggle->accumulator>>FRACBITS)&63],
		waggle->scale);
	changeSector(waggle->sector, true);
}

