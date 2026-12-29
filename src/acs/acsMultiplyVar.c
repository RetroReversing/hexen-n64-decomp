#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: multiplies the variable named by the operand (byte-swapped index) by the value popped off the stack. Returns 0. */ s32 acsMultiplyVar(void) {
    s32 varIndex;
    s32 value;

    value = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsWorldVars[byteSwap32(varIndex)] *= value;
    return 0;
}
