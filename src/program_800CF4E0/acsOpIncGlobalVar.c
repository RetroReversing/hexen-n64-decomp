#include "common.h"

s32 byteSwap32(s32);
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a big-endian variable index, then increments that entry in acsVarTable. */ s32 acsOpIncGlobalVar(void) {
    s32 rawNum;

    rawNum = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(rawNum)] += 1;
    return 0;
}
