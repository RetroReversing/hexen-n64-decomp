#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define mobjtype_t short
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define MT_DEMON2CHUNK1 296
#define ANG90 0x40000000
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define ANGLETOFINESHIFT 19
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define MT_DEMON2CHUNK2 297
#define MT_DEMON2CHUNK3 298
#define MT_DEMON2CHUNK4 299
#define MT_DEMON2CHUNK5 300
mobj_t *spawnMobj(fixed_t x, fixed_t y, fixed_t z, mobjtype_t type);
extern int rndIndex;
extern u8 pRandomTable[];
float cosFloat(float);
float func_80059D80(float);

/* Spawns the five Demon2 chunk mobjs at the dying demon's position, launching each outward with a random speed and a fixed upward kick. */ /* Spawns the five Demon2 chunk mobjs at the dying actor's position, launching each outward with a random speed and a fixed upward kick. */ void spawnDemon2Chunks(mobj_t *demon)
{
	mobj_t *chunk;
	angle_t chunkAngle;

	chunk = spawnMobj(demon->x, demon->y, demon->z+45*FRACUNIT, 
		MT_DEMON2CHUNK1);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		chunkAngle = demon->angle+ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->target = demon;
	}
	chunk = spawnMobj(demon->x, demon->y, demon->z+45*FRACUNIT, 
		MT_DEMON2CHUNK2);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		chunkAngle = demon->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->target = demon;
	}
	chunk = spawnMobj(demon->x, demon->y, demon->z+45*FRACUNIT, 
		MT_DEMON2CHUNK3);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		chunkAngle = demon->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->target = demon;
	}
	chunk = spawnMobj(demon->x, demon->y, demon->z+45*FRACUNIT, 
		MT_DEMON2CHUNK4);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		chunkAngle = demon->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->target = demon;
	}
	chunk = spawnMobj(demon->x, demon->y, demon->z+45*FRACUNIT, 
		MT_DEMON2CHUNK5);
	if(chunk)
	{
		chunk->momz = 8*FRACUNIT;
		chunkAngle = demon->angle-ANG90;
		chunk->momx = FixedMul((P_Random()<<10)+FRACUNIT,
			finecosine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->momy = FixedMul((P_Random()<<10)+FRACUNIT, 
			finesine(chunkAngle>>ANGLETOFINESHIFT));
		chunk->target = demon;
	}
}

