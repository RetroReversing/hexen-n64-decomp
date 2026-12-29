#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32, s32 **);
s32 acsPopValue();
extern s32 acsCurrentScript;
extern s32 *acsCurrentIp;

/* Pops a divisor, reads the next script word as a byte-swapped index, and sets that script variable to itself modulo the divisor. */ s32 acsCmdModVar(void) {
    s32 unusedTemp;
    s32 divisor;
    s32 *ip;
    s32 rawWord;
    s32 varIndex;

    divisor = acsPopValue();
    ip = acsCurrentIp;
    rawWord = *ip;
    acsCurrentIp = ip + 1;
    varIndex = byteSwap32(rawWord, &acsCurrentIp);
    ip = (s32 *)((s8 *)acsCurrentScript + varIndex * 4);
    ip[0x2A] = ip[0x2A] % divisor;
    return 0;
}

