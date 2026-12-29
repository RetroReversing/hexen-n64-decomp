#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Divides two 16.16 fixed-point values using float arithmetic, returning the 16.16 quotient num / den. */ s32 fixedDivFloat(s32 num, s32 den) {
    return (s32) (f32) ((f64) ((f32) ((f64) (f32) num / 65536.0) / (f32) ((f64) (f32) den / 65536.0)) * 65536.0);
}

