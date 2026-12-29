#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define ANG90 0x40000000
#define ANGLETOFINESHIFT 19
#define mobjtype_t short
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_ICEGUY_WISP1 366
void monsterChaseAI(mobj_t *actor);
extern int rndIndex;
extern u8 pRandomTable[];
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
float cosFloat(float);
float func_80059D80(float);

// Ice Guy chase step: runs the normal chase, then sometimes spawns a trailing
// wisp near the monster with its momentum and target set to the monster.
void iceGuyChase(mobj_t *actor)
{
	fixed_t dist;
	fixed_t an;
	mobj_t *wisp;

	monsterChaseAI(actor);
	if(P_Random() < 128)
	{
		dist = ((P_Random()-128)*actor->radius)>>7;
		an = (actor->angle+ANG90)>>ANGLETOFINESHIFT;

		wisp = spawnMobj(actor->x+FixedMul(dist, finecosine(an)),
			actor->y+FixedMul(dist, finesine(an)), actor->z+60*FRACUNIT,
			MT_ICEGUY_WISP1+(P_Random()&1));
		if(wisp)
		{
			wisp->momx = actor->momx;
			wisp->momy = actor->momy;
			wisp->momz = actor->momz;
			wisp->target = actor;
		}
	}
}

