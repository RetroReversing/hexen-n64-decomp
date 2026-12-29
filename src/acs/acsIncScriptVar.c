#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
extern s32 *acsCurrentScript;
extern s32 *acsCurrentIp;

/* ACS opcode: reads a script variable index from the code and increments that script variable by one. Returns 0. */ s32 acsIncScriptVar(void) {
    s32 operand;
    s32 varIndex;

    operand = *acsCurrentIp;
    acsCurrentIp += 1;
    varIndex = byteSwap32(operand);
    *(s32 *)((u8 *)acsCurrentScript + (varIndex << 2) + 0xA8) += 1;
    return 0;
}

