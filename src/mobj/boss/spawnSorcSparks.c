#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define mobjtype_t short
#define MT_SORCSPARK1 381
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
float cosFloat(float);
float func_80059D80(float);
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];

/* Spawns five sorcerer spark mobjs just in front of the actor, each flung in a slightly different direction with a random speed. */ void spawnSorcSparks(mobj_t *actor)
{
	fixed_t x,y,z;
	fixed_t offset = 5*FRACUNIT;
	angle_t angle = actor->angle >> ANGLETOFINESHIFT;
	fixed_t speed = actor->info->speed;
	angle_t sparkAngle;
	mobj_t *mo;
	int i;

	x = actor->x + FixedMul(offset,finecosine(angle));
	y = actor->y + FixedMul(offset,finesine(angle));
	z = actor->z - actor->floorclip + (actor->height>>1);
	for (i=0; i<5; i++)
	{
		mo = spawnMobj(x,y,z,MT_SORCSPARK1);
		if (mo)
		{
			sparkAngle = angle + ((P_Random()%5) << 1);
			mo->momx = FixedMul(P_Random()%speed,finecosine(sparkAngle));
			mo->momy = FixedMul(P_Random()%speed,finesine(sparkAngle));
			mo->momz = FRACUNIT*2;
		}
	}
}

