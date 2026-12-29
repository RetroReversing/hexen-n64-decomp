#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define abs(a) ((a) < 0 ? -(a) : (a))

/* Divides two 16.16 fixed-point numbers. Saturates to the largest magnitude of the result's sign when the quotient would overflow. */
s32 fixedDiv(s32 num, s32 den) {
    if ((abs(num) >> 14) >= abs(den)) {
        return (num ^ den) < 0 ? (s32) 0x80000000 : 0x7FFFFFFF;
    }
    {
        f32 fnum = (f32) num / 65536.0;
        f32 fden = (f32) den / 65536.0;
        f32 quot = fnum / fden;
        return (s32) (f32) (quot * 65536.0);
    }
}
