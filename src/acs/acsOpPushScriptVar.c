#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void acsPushValue(s32);
s32 byteSwap32(s32);
extern s32 acsCurrentScript;
extern s32 *acsCurrentIp;
/* ACS opcode: reads the variable index from the next script word and pushes that script variable. */
s32 acsOpPushScriptVar(void) {
    s32 *ip;
    s32 varIndex;

    ip = acsCurrentIp;
    varIndex = *ip;
    acsCurrentIp = ip + 1;
    varIndex = byteSwap32(varIndex);
    acsPushValue(*(s32 *)((u8 *)acsCurrentScript + (varIndex * 4) + 0xA8));
    return 0;
}

