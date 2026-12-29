#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                                /* extern */

/* ACS greater-than: pops the top value, then pushes 1 if the value under it is larger, else 0. */ s32 acsOpGreaterThan(void) {
    s32 top;

    top = acsPopValue();
    acsPushValue(top < acsPopValue());
    return 0;
}

