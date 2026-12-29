#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads the big-endian variable index from the script, then divides that variable by the value popped from the stack. */ s32 acsCmdDivVar(void) {
    s32 varIndex;
    s32 divisor;

    divisor = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(varIndex)] /= divisor;
    return 0;
}

