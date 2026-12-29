#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
f32 cosFloat(f32);
f32 fsin(f32);
/* Rotates the point (*x, *y) by fine angle `an` (8192 units per turn) around
 * the polyobject's start spot, and writes the result back to *x and *y. */
void rotatePolyPoint(int an, fixed_t *x, fixed_t *y, fixed_t startSpotX, fixed_t startSpotY)
{
 fixed_t origX, origY;
 fixed_t tmpX, tmpY;
 origX = *x;
 origY = *y;
 tmpX = ((fixed_t)((u64)((s64)(origX)*(s64)(((s32)(cosFloat(((an)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 tmpY = ((fixed_t)((u64)((s64)(origY)*(s64)(((s32)(fsin(((an)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 *x = (tmpX-tmpY)+startSpotX;
 tmpX = ((fixed_t)((u64)((s64)(origX)*(s64)(((s32)(fsin(((an)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 tmpY = ((fixed_t)((u64)((s64)(origY)*(s64)(((s32)(cosFloat(((an)+0.5)*3.141592657*2/8192)*65536.0f))))>>16));
 *y = (tmpY+tmpX)+startSpotY;
}

