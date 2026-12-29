#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_DEMONCHUNK1 289
#define ANG90 0x40000000
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define ANGLETOFINESHIFT 19
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define MT_DEMONCHUNK2 290
#define MT_DEMONCHUNK3 291
#define MT_DEMONCHUNK4 292
#define MT_DEMONCHUNK5 293
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];
float cosFloat(float);
float func_80059D80(float);

/* Spawns the five demon chunk mobjs at the actor's position, each thrown outward with a random horizontal speed and a fixed upward speed. */ void spawnDemonChunks(mobj_t *actor)
{
	mobj_t *chunk;
	angle_t angle;

	chunk = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_DEMONCHUNK1);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		angle = actor->angle+ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(angle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(angle>>ANGLETOFINESHIFT));
		chunk->target = actor;
	}
	chunk = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_DEMONCHUNK2);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		angle = actor->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(angle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(angle>>ANGLETOFINESHIFT));
		chunk->target = actor;
	}
	chunk = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_DEMONCHUNK3);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		angle = actor->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(angle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(angle>>ANGLETOFINESHIFT));
		chunk->target = actor;
	}
	chunk = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_DEMONCHUNK4);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		angle = actor->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(angle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(angle>>ANGLETOFINESHIFT));
		chunk->target = actor;
	}
	chunk = spawnMobj(actor->x, actor->y, actor->z+45*FRACUNIT, 
		MT_DEMONCHUNK5);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		angle = actor->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(angle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(angle>>ANGLETOFINESHIFT));
		chunk->target = actor;
	}
}

