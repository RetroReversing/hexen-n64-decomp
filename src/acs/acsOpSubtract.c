#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 acsPopValue();                                /* extern */

/* ACS subtract: pops the top of the value stack as the right operand, then pushes (second - right). */ s32 acsOpSubtract(void) {
    s32 right;

    right = acsPopValue();
    acsPushValue(acsPopValue() - right);
    return 0;
}

