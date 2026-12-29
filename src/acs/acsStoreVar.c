#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a variable index from the code and stores the popped stack value into acsVarTable at that index. Returns 0. */ s32 acsStoreVar(void) {
    s32 varIndex;
    s32 operand;

    operand = *acsCurrentIp;
    acsCurrentIp++;
    varIndex = byteSwap32(operand);
    acsVarTable[varIndex] = acsPopValue();
    return 0;
}

