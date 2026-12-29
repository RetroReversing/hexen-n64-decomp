#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: like acsCmdDivVar, but divides a variable in acsWorldVars by the value popped from the stack. */ s32 acsCmdDivVar2(void) {
    s32 varIndex;
    s32 divisor;

    divisor = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsWorldVars[byteSwap32(varIndex)] /= divisor;
    return 0;
}
