#include "common_main.h"

/* identical to func_8007858C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C728 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_80069C28;
extern f64 D_80069C30;
extern f64 D_80069C38;
extern f64 D_80069C40;
extern f64 D_80069C48;
extern f64 D_80069C50;
extern f64 D_80069C58;
extern f64 D_80069C60;
extern f64 D_80069C68;
extern f64 D_80069C70;
extern f64 D_80069C78;
extern f64 D_80069C80;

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
        return (f32) (((f64) x * D_80069C28) + 1.0 + ((f64) sqPos * D_80069C30) + ((f64) (sqPos * x) * D_80069C38) + ((f64) fourthPos * D_80069C40) + ((f64) (fourthPos * x) * D_80069C48) + ((f64) (fourthPos * sqPos) * D_80069C50));
    }
    x = -x;
    sqNeg = x * x;
    fourth = sqNeg * sqNeg;
    return (f32) (1.0 / (((f64) x * D_80069C58) + 1.0 + ((f64) sqNeg * D_80069C60) + ((f64) (sqNeg * x) * D_80069C68) + ((f64) fourth * D_80069C70) + ((f64) (fourth * x) * D_80069C78) + ((f64) (fourth * sqNeg) * D_80069C80)));
}
