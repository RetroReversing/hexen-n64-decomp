#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define ANG90 0x40000000
#define ANGLETOFINESHIFT 19
#define FixedMul(a, b) ((fixed_t)(((unsigned long long)(a) * (unsigned long long)(b)) >> 16))
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
float cosFloat(float);
extern int fireDemonWeaveTable[];
float func_80059D80(float);
extern int rndIndex;
extern u8 pRandomTable[];
boolean tryMove(mobj_t *thing, fixed_t x, fixed_t y);

/* Same fire demon weave step as fireDemonWeave: random sideways and vertical drift
 * from the weave table, with the new table indices stored back in special2. */
void fireDemonWeave2(mobj_t *actor)
{
	fixed_t newX, newY;
	int xIdx, zIdx;
	int moveAngle;

	xIdx = actor->special2 >> 16;
	zIdx = actor->special2 & 0xFFFF;
	moveAngle = (actor->angle + ANG90) >> ANGLETOFINESHIFT;
	newX = actor->x - FixedMul(finecosine(moveAngle), 
		fireDemonWeaveTable[xIdx] << 2);
	newY = actor->y - FixedMul(finesine(moveAngle),
		fireDemonWeaveTable[xIdx] << 2);
	xIdx = (xIdx + (P_Random() % 5)) & 63;
	newX += FixedMul(finecosine(moveAngle), 
		fireDemonWeaveTable[xIdx] << 2);
	newY += FixedMul(finesine(moveAngle), 
		fireDemonWeaveTable[xIdx] << 2);
	tryMove(actor, newX, newY);
	actor->z -= fireDemonWeaveTable[zIdx] << 1;
	zIdx = (zIdx + (P_Random() % 5)) & 63;
	actor->z += fireDemonWeaveTable[zIdx] << 1;
	actor->special2 = zIdx + (xIdx << 16);
}

