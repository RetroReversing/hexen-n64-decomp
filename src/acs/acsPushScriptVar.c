#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 byteSwap32(s32);
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads the script variable index from the bytecode and pushes that variable's value onto the stack. */ s32 acsPushScriptVar(void) {
    s32 varIndex;

    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsPushValue(acsVarTable[byteSwap32(varIndex)]);
    return 0;
}

