#include "decompdecomp_sync_fc58a7399ad4ec756a21.h"
#line 1 "func.c"
/* Approximates cosf(angle) in radians: folds the angle into a half-turn range using pi, then evaluates a sine series on the remainder. NaN input returns NaN; very large magnitudes return 0. */
float cosFloat(float angle) {
    float absAngle;
    double reduced, angleSq, poly;
    double halfTurns;
    int halfTurnIndex;
    double result;
    int bits, exponentKey;

    bits = *(int *)&angle;
    exponentKey = (bits >> 22);
    exponentKey &= 0x1ff;

    if (exponentKey < 0x136) {
        absAngle = ((angle) > 0) ? (angle) : -(angle);
        reduced = absAngle;

        halfTurns = reduced * invPiConst.d + 0.5;
        halfTurnIndex = (int)(((halfTurns) >= 0.0) ? ((halfTurns) + 0.5) : ((halfTurns) - 0.5));
        halfTurns = halfTurnIndex;
        halfTurns -= 0.5;

        reduced = reduced - halfTurns * piHiConst.d;
        reduced = reduced - halfTurns * piLoConst.d;

        angleSq = reduced * reduced;
        poly = ((sinSeriesCoeffs[4].d * angleSq + sinSeriesCoeffs[3].d) * angleSq + sinSeriesCoeffs[2].d) * angleSq
               + sinSeriesCoeffs[1].d;
        result = reduced + (reduced * angleSq) * poly;

        if ((halfTurnIndex & 1) == 0)
            return ((float)result);

        return (-(float)result);
    }

    if (angle != angle) {
        return (floatNaN);
    }

    return (floatZero.f);
}
