#include "common.h"

/* identical to acsDecVarTable (matched), with its names changed by decompdecomp */
s32 byteSwap32(s32);
extern s32 acsWorldVars[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a big-endian variable index from the script, then decrements that entry in the second ACS variable table (acsWorldVars). */ s32 acsDecVarTable2(void) {
    s32 rawIndex;

    rawIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsWorldVars[byteSwap32(rawIndex)] -= 1;
    return 0;
}
