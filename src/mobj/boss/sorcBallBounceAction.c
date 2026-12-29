#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MT_SORCBALL1 372
#define MT_SORCBALL2 373
#define MT_SORCBALL3 374
#define SFX_SORCERER_BIGBALLEXPLODE 164
#define MT_SORCFX1 375
#define SFX_SORCERER_HEADSCREAM 165
#define BOUNCE_TIME_UNIT (35/2)
boolean setMobjState(mobj_t *mobj, s16 state);
void startSound(mobj_t *origin, int sound_id);

/* Sorcerer ball bounce timer: args[4] counts down between bounces, and args[3] counts the bounces left. When none are left the ball goes to its death state and plays its sound. */
void sorcBallBounceAction(mobj_t *actor)
{
	if (actor->args[4]-- <= 0)
	{
		if (actor->args[3]-- <= 0)
		{
			setMobjState(actor, actor->info->deathstate);
			switch(actor->type)
			{
				case MT_SORCBALL1:
				case MT_SORCBALL2:
				case MT_SORCBALL3:
					startSound(NULL, SFX_SORCERER_BIGBALLEXPLODE);
					break;
				case MT_SORCFX1:
					startSound(NULL, SFX_SORCERER_HEADSCREAM);
					break;
				default:
					break;
			}
		}
		else
		{
			actor->args[4] = BOUNCE_TIME_UNIT;
		}
	}
}

