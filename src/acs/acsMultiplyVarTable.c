#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32();
s32 acsPopValue();
extern char acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: multiplies the variable in acsVarTable named by the operand (byte-swapped index) by the value popped off the stack. Returns 0. */
s32 acsMultiplyVarTable(void) {
    s32 *operandPtr;
    s32 value;
    s32 word;
    s32 varIndex;

    value = acsPopValue();
    operandPtr = acsCurrentIp;
    word = *operandPtr;
    acsCurrentIp = operandPtr + 1;
    varIndex = byteSwap32(word, &acsCurrentIp);
    operandPtr = (s32 *)(acsVarTable + varIndex * 4);
    *operandPtr = *operandPtr * value;
    return 0;
}

