#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Sine using a 4-term polynomial on the reduced angle (fdlibm-style table constants). */
typedef union { struct { u32 hi, lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;
extern du sFsinTaylorCoeffs[];
extern du sFsinInvPi;
extern du sFsinPiHiF64;
extern du sFsinPiLoF64;
extern fu sFsinZeroF32;
extern f32 floatNaN;
#define sinCoeffs sFsinTaylorCoeffs
#define invPi sFsinInvPi
#define piHi sFsinPiHiF64
#define piLo sFsinPiLoF64
#define zeroF sFsinZeroF32
#define SQ(x) ((x) * (x))
#define ROUND(d) (s32)(((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))

f32 fsin(f32 x) {
    f64 dx;
    f64 xsq;
    f64 poly;
    f64 dn;
    s32 n;
    f64 result;
    s32 bits = *(s32*)&x;
    s32 exponent = (bits >> 22);

    exponent &= 0x1FF;

    if (exponent < 0xFF) {
        dx = x;
        if (exponent >= 0xE6) {
            xsq = SQ(dx);
            poly = ((sinCoeffs[4].d * xsq + sinCoeffs[3].d) * xsq + sinCoeffs[2].d) * xsq + sinCoeffs[1].d;
            result = dx + (dx * xsq) * poly;
            return (f32)result;
        }
        return x;
    }

    if (exponent < 0x136) {
        dx = x;
        dn = dx * invPi.d;
        n = ROUND(dn);
        dn = n;
        dx -= dn * piHi.d;
        dx -= dn * piLo.d;
        xsq = SQ(dx);
        poly = ((sinCoeffs[4].d * xsq + sinCoeffs[3].d) * xsq + sinCoeffs[2].d) * xsq + sinCoeffs[1].d;
        result = dx + (dx * xsq) * poly;
        if (!(n & 1)) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return floatNaN;
    }
    return zeroF.f;
}
