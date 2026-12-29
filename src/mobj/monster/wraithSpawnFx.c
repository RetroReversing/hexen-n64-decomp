#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define MT_WRAITHFX2 305
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define ANGLETOFINESHIFT 19
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];
float cosFloat(float);
float func_80059D80(float);

/* Wraith attack: spawns two MT_WRAITHFX2 mobjs at the actor, each flung outward at a random angle and speed. */ void wraithSpawnFx(mobj_t *actor)
{
	mobj_t *fx;
	angle_t angle;
	int i;

	for (i=0; i<2; i++)
	{
		fx = spawnMobj(actor->x, actor->y, actor->z, MT_WRAITHFX2);
		if(fx)
		{
			if (P_Random()<128)
			{
				 angle = actor->angle+(P_Random()<<22);
			}
			else
			{
				 angle = actor->angle-(P_Random()<<22);
			}
			fx->momz = 0;
			fx->momx = FixedMul((P_Random()<<7)+FRACUNIT,
				 finecosine(angle>>ANGLETOFINESHIFT));
			fx->momy = FixedMul((P_Random()<<7)+FRACUNIT, 
				 finesine(angle>>ANGLETOFINESHIFT));
			fx->target = actor;
			fx->floorclip = 10*FRACUNIT;
		}
	}
}

