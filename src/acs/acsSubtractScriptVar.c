#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32, s32 **);
s32 acsPopValue(void);
extern s32 acsCurrentScript;
extern s32 *acsCurrentIp;

/* ACS opcode: subtracts the popped value from the current script's variable named by the byte-swapped operand. Returns 0. */ s32 acsSubtractScriptVar(void) {
    s32 word;
    s32 value;
    s32 *ptr;
    s32 varIndex;

    value = acsPopValue();
    ptr = acsCurrentIp;
    word = *ptr;
    acsCurrentIp = ptr + 1;
    varIndex = byteSwap32(word, &acsCurrentIp);
    ptr = (s32 *)((u8 *)acsCurrentScript + (varIndex * 4));
    ptr[0x2A] = ptr[0x2A] - value;
    return 0;
}

