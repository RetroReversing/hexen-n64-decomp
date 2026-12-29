#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                                /* extern */

/* ACS right shift: pops the shift count, then pushes the value below it shifted right (arithmetic). */ s32 acsOpShiftRight(void) {
    s32 shift;

    shift = acsPopValue();
    acsPushValue(acsPopValue() >> shift);
    return 0;
}

