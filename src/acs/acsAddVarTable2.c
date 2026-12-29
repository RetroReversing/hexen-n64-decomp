#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32();
s32 acsPopValue();
extern char acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a variable index from the code, then adds the popped value to that entry of the second variable table (acsWorldVars). Returns 0. */ s32 acsAddVarTable2(void) {
    s32 *varPtr;
    s32 value;
    s32 operand;
    s32 varIndex;

    value = acsPopValue();
    varPtr = acsCurrentIp;
    operand = *varPtr;
    acsCurrentIp = varPtr + 1;
    varIndex = byteSwap32(operand, &acsCurrentIp);
    varPtr = (s32 *)(acsWorldVars + varIndex * 4);
    *varPtr = *varPtr + value;
    return 0;
}
