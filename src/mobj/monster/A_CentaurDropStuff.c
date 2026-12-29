#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_CENTAUR_SHIELD 286
#define ANG90 0x40000000
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define ANGLETOFINESHIFT 19
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define MT_CENTAUR_SWORD 287
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];
float cosFloat(float);
float func_80059D80(float);

/* Centaur death: throws out the shield and the sword as two missiles, each with a random
 * horizontal speed and an upward kick, aimed away from the centaur's facing. */
void A_CentaurDropStuff(mobj_t *actor)
{
	mobj_t *piece;
	angle_t dropAngle;

	piece = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_CENTAUR_SHIELD);
	if(piece)
	{
		dropAngle = actor->angle+ANG90;
		piece->momx = FixedMul(((P_Random()-128)<<11)+FRACUNIT,
			finecosine(dropAngle>>ANGLETOFINESHIFT));
		piece->momy = FixedMul(((P_Random()-128)<<11)+FRACUNIT, 
			finesine(dropAngle>>ANGLETOFINESHIFT));
		piece->momz = FRACUNIT*8+(P_Random()<<10);
		piece->target = actor;
	}
	piece = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_CENTAUR_SWORD);
	if(piece)
	{
		dropAngle = actor->angle-ANG90;
		piece->momx = FixedMul(((P_Random()-128)<<11)+FRACUNIT,
			finecosine(dropAngle>>ANGLETOFINESHIFT));
		piece->momy = FixedMul(((P_Random()-128)<<11)+FRACUNIT, 
			finesine(dropAngle>>ANGLETOFINESHIFT));
		piece->momz = FRACUNIT*8+(P_Random()<<10);
		piece->target = actor;
	}
}

