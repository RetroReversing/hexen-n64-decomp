#include "common.h"

s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a variable index from the code, then subtracts the popped value from that ACS variable. Returns 0. */ s32 acsSubtractVar(void) {
    s32 varIndex;
    s32 value;

    value = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(varIndex)] -= value;
    return 0;
}
