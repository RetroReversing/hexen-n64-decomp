#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
extern s32 *acsCurrentScript;
extern s32 *acsCurrentIp;

/* ACS opcode: reads a big-endian script variable index, then decrements that variable. */ s32 acsOpDecScriptVar(void) {
    s32 rawNum;
    s32 varNum;

    rawNum = *acsCurrentIp;
    acsCurrentIp += 1;
    varNum = byteSwap32(rawNum);
    *(s32 *)((u8 *)acsCurrentScript + (varNum << 2) + 0xA8) -= 1;
    return 0;
}

