#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_8007858C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C728 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 sExp2ApproxCoefLinear;
extern f64 sExp2ApproxCoefSquare;
extern f64 sExp2ApproxCoefCubic;
extern f64 sExp2ApproxCoefQuartic;
extern f64 sExp2ApproxCoefQuintic;
extern f64 sExp2ApproxCoefSextic;
extern f64 sExp2ApproxLn2;
extern f64 sExp2ApproxNegCoefSquare;
extern f64 sExp2ApproxNegCoefCubic;
extern f64 sExp2NegApproxCoefQuartic;
extern f64 sExp2NegApproxCoefQuintic;
extern f64 sExp2ApproxNegCoefSextic;

/* Approximates 2^x with a degree-6 polynomial for positive x and 1/2^-x for negative x; x == 0 gives 1. */ f32 exp2Approx(f32 x) {
    f32 fourth;
    f32 fourthPos;
    f32 sqNeg;
    f32 sqPos;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        sqPos = x * x;
        fourthPos = sqPos * sqPos;
        return (f32) (((f64) x * sExp2ApproxCoefLinear) + 1.0 + ((f64) sqPos * sExp2ApproxCoefSquare) + ((f64) (sqPos * x) * sExp2ApproxCoefCubic) + ((f64) fourthPos * sExp2ApproxCoefQuartic) + ((f64) (fourthPos * x) * sExp2ApproxCoefQuintic) + ((f64) (fourthPos * sqPos) * sExp2ApproxCoefSextic));
    }
    x = -x;
    sqNeg = x * x;
    fourth = sqNeg * sqNeg;
    return (f32) (1.0 / (((f64) x * sExp2ApproxLn2) + 1.0 + ((f64) sqNeg * sExp2ApproxNegCoefSquare) + ((f64) (sqNeg * x) * sExp2ApproxNegCoefCubic) + ((f64) fourth * sExp2NegApproxCoefQuartic) + ((f64) (fourth * x) * sExp2NegApproxCoefQuintic) + ((f64) (fourth * sqNeg) * sExp2ApproxNegCoefSextic)));
}

