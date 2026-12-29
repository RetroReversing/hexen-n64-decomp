#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: like acsSubtractVar, but on the second ACS variable table (acsWorldVars): subtracts the popped value from the indexed variable. Returns 0. */ s32 acsSubtractVarTable2(void) {
    s32 varIndex;
    s32 value;

    value = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsWorldVars[byteSwap32(varIndex)] -= value;
    return 0;
}
