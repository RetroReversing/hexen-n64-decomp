#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define MT_FIREDEMON_FX1 355
#define MT_FIREDEMON_FX2 356
#define MT_FIREDEMON_FX3 357
#define MT_FIREDEMON_FX4 358
#define MT_FIREDEMON_FX5 359
#define mobjtype_t short
#define MF_JUSTATTACKED 128
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);

/* Fire demon effect: spawns one of five fireball types near the demon, with a random velocity
   that targets the demon, and clears its just-attacked flag. */
void fireDemonSpawnFx(mobj_t *actor)
{
	mobj_t *fx;
	int x,y,z;
	int fxType;

	switch(P_Random()%5)
	{
		case 0:
			fxType = MT_FIREDEMON_FX1;
			break;
		case 1:
			fxType = MT_FIREDEMON_FX2;
			break;
		case 2:
			fxType = MT_FIREDEMON_FX3;
			break;
		case 3:
			fxType = MT_FIREDEMON_FX4;
			break;
		case 4:
			fxType = MT_FIREDEMON_FX5;
			break;
	}

	x = actor->x + ((P_Random()-128) << 12);
	y = actor->y + ((P_Random()-128) << 12);
	z = actor->z + ((P_Random()) << 11);
	fx = spawnMobj(x,y,z,fxType);
	if (fx)
	{
		fx->target = actor;
		fx->momx = (P_Random()-128)<<10;
		fx->momy = (P_Random()-128)<<10;
		fx->momz = (P_Random()<<10);
		fx->special1 = 2;		// Number bounces
	}

	// Initialize fire demon
	actor->special2 = 0;
	actor->flags &= ~MF_JUSTATTACKED;
}
