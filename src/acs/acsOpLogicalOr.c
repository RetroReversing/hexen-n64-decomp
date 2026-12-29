#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                             /* extern */

/* ACS opcode: pops a value, pops a second one only if the first is zero, and pushes whether either is non-zero. */ s32 acsOpLogicalOr(void) {
    s32 result;

    result = acsPopValue() != 0;
    if (result == 0) {
        result = acsPopValue(result) != 0;
    }
    acsPushValue(result);
    return 0;
}

