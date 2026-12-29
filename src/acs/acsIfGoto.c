#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 byteSwap32(s32);                             /* extern */
s32 acsPopValue();                                /* extern */
extern s32 D_8013F2D4;
extern s32 *acsCurrentIp;

/* ACS opcode: pops a value; if it is nonzero, jumps to the byte-swapped target offset, otherwise skips the operand. Returns 0. */ s32 acsIfGoto(void) {
    if (acsPopValue() != 0) {
        acsCurrentIp = byteSwap32(*acsCurrentIp) + D_8013F2D4;
    } else {
        acsCurrentIp += 1;
    }
    return 0;
}

