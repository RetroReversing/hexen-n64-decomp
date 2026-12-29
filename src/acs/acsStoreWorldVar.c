#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to acsStoreVar (matched), with its names changed by decompdecomp */
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a variable index operand from the script and stores the popped stack value into the second variable table at that index. Returns 0. */ s32 acsStoreWorldVar(void) {
    s32 varIndex;
    s32 operand;

    operand = *acsCurrentIp;
    acsCurrentIp++;
    varIndex = byteSwap32(operand);
    acsWorldVars[varIndex] = acsPopValue();
    return 0;
}

