#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32, s32 **);
s32 acsPopValue(void);
extern s32 acsCurrentScript;
extern s32 *acsCurrentIp;

/* ACS command: multiplies a script word by the popped value. The word offset is read from the script stream. */
s32 acsCmdMulVar(void) {
    s32 operand;
    s32 value;
    s32 *ip;
    s32 wordOffset;
    s32 *word;

    value = acsPopValue();
    ip = acsCurrentIp;
    operand = *ip;
    acsCurrentIp = ip + 1;
    wordOffset = byteSwap32(operand, &acsCurrentIp);
    word = (s32 *)((u8 *)acsCurrentScript + (wordOffset * 4));
    word[0x2A] = word[0x2A] * value;
    return 0;
}

