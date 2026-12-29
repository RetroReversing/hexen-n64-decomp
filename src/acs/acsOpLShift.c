#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                                /* extern */

/* ACS PCD_LSHIFT: pops a shift count, then a value, and pushes value << count. */ s32 acsOpLShift(void) {
    s32 shiftCount;

    shiftCount = acsPopValue();
    acsPushValue(acsPopValue() << shiftCount);
    return 0;
}

