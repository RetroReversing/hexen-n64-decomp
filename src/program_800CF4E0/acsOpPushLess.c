#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                                /* extern */

/* ACS opcode: pops the top value, then pushes 1 if the next value is less than it, else 0. */ s32 acsOpPushLess(void) {
    s32 topValue;

    topValue = acsPopValue();
    acsPushValue(acsPopValue() < topValue);
    return 0;
}
