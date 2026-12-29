#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
f32 cosf_(f32);
f32 fsin(f32);
f32 cosFloat(f32);
#define FineAngle(a) ((f32) (((a >> 19) + 0.5) * 3.141592657 * 2 / 8192))
#define FixedMul(a, b) ((s32) ((u64) ((s64) (a) * (s64) (b)) >> 16))

// Rotates the point (*x, *y) by angle a, in place (automap rotation).
void amRotate(fixed_t *x, fixed_t *y, angle_t a) {
    fixed_t newX;
    f32 radians;

    radians = FineAngle(a);
    newX = FixedMul(*x, (s32) (cosFloat(radians) * 65536.0f)) - FixedMul(*y, (s32) (fsin(radians) * 65536.0f));
    *y = FixedMul(*x, (s32) (fsin(radians) * 65536.0f)) + FixedMul(*y, (s32) (cosFloat(radians) * 65536.0f));
    *x = newX;
}

