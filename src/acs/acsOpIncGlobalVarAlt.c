#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to acsOpIncGlobalVar (matched), with its names changed by decompdecomp */
s32 byteSwap32(s32);
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: increments the acsWorldVars entry named by the next script word; a second copy of acsOpIncGlobalVar, kept for the matching build. */ s32 acsOpIncGlobalVarAlt(void) {
    s32 varIndex;

    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsWorldVars[byteSwap32(varIndex)] += 1;
    return 0;
}

