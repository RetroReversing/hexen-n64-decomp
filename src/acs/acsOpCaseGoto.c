#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void acsRewindScriptPc(void); /* matched callee */
s32 byteSwap32(s32, s32 **);                     /* extern */
s32 acsPeekStack();                                /* extern */
extern s32 D_8013F2D4;
extern s32 *acsCurrentIp;

/* ACS CASE_GOTO: pops a value; if it equals the next script word, jumps to the byte-swapped target address that follows, otherwise skips it. Always returns 0. */ s32 acsOpCaseGoto(void) {
    s32 stackValue;
    s32 caseValue;

    stackValue = acsPeekStack();
    caseValue = *acsCurrentIp;
    acsCurrentIp += 1;
    if (byteSwap32(caseValue, &acsCurrentIp) == stackValue) {
        acsCurrentIp = byteSwap32(*acsCurrentIp, &acsCurrentIp) + D_8013F2D4;
        acsRewindScriptPc();
    } else {
        acsCurrentIp += 1;
    }
    return 0;
}

