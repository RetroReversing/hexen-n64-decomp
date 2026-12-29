#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsPushValue(s32); /* matched callee */
s32 byteSwap32(s32);                             /* extern */
extern s32 *acsCurrentIp;

/* ACS PUSHNUMBER: reads the 32-bit operand at the script pointer, pushes it onto the ACS stack and advances past it. */
s32 acsOpPushNumber(void) {
    s32 operand;

    operand = *acsCurrentIp;
    acsCurrentIp += 1;
    acsPushValue(byteSwap32(operand));
    return 0;
}

