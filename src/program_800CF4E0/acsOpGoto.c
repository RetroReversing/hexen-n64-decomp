#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 byteSwap32(s32);                             /* extern */
extern s32 D_8013F2D4;
extern s32 *acsCurrentIp;

/* ACS PCD_GOTO: reads the big-endian jump offset at the instruction pointer and moves the pointer to that offset from the code base. */ s32 acsOpGoto(void) {
    acsCurrentIp = byteSwap32(*acsCurrentIp) + D_8013F2D4;
    return 0;
}
