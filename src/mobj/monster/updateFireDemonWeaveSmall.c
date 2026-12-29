#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANG90 0x40000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
float cosFloat(float);
extern int fireDemonWeaveTable[];
float func_80059D80(float);
boolean tryMove(mobj_t *thing, fixed_t x, fixed_t y);

/* Same weave as updateFireDemonWeave but with half the amplitude and step, for a smaller-moving fire demon. */ void updateFireDemonWeaveSmall(mobj_t *actor)
{
	fixed_t newX, newY;
	int weaveXY, weaveZ;
	int angle;

	weaveXY = actor->special2>>16;
	weaveZ = actor->special2&0xFFFF;
	angle = (actor->angle+ANG90)>>ANGLETOFINESHIFT;
	newX = actor->x-FixedMul(finecosine(angle), 
		fireDemonWeaveTable[weaveXY]<<1);
	newY = actor->y-FixedMul(finesine(angle),
		fireDemonWeaveTable[weaveXY]<<1);
	weaveXY = (weaveXY+2)&63;
	newX += FixedMul(finecosine(angle), 
		fireDemonWeaveTable[weaveXY]<<1);
	newY += FixedMul(finesine(angle), 
		fireDemonWeaveTable[weaveXY]<<1);
	tryMove(actor, newX, newY);
	actor->z -= fireDemonWeaveTable[weaveZ];
	weaveZ = (weaveZ+2)&63;
	actor->z += fireDemonWeaveTable[weaveZ];	
	actor->special2 = weaveZ+(weaveXY<<16);
}

