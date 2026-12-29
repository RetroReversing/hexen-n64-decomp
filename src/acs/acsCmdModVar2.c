#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32();
s32 acsPopValue();
extern char acsWorldVars[];
extern s32 *acsCurrentIp;

/* Pops a divisor, reads the next script word as a byte-swapped var index, and divides that acsWorldVars entry by the divisor. */ s32 acsCmdModVar2(void) {
    s32 *ip;
    s32 divisor;
    s32 rawWord;
    s32 varIndex;

    divisor = acsPopValue();
    ip = acsCurrentIp;
    rawWord = *ip;
    acsCurrentIp = ip + 1;
    varIndex = byteSwap32(rawWord, &acsCurrentIp);
    ip = (s32 *)(acsWorldVars + varIndex * 4);
    *ip = *ip % divisor;
    return 0;
}
