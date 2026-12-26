#include "common.h"

void acsPushValue(s32);
s32 byteSwap32(s32);
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads the variable index from the next script word and pushes that entry of the global variable table. */
s32 acsOpPushGlobalVar(void) {
    s32 varIndex;

    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsPushValue(acsWorldVars[byteSwap32(varIndex)]);
    return 0;
}
