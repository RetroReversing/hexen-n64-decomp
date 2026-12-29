#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: modulo-assigns a popped value into the world variable named by the next operand. */ s32 acsCmdModWorldVar(void) {
    s32 rawIndex;
    s32 value;

    value = acsPopValue();
    rawIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(rawIndex)] %= value;
    return 0;
}
