#include "common.h"

s32 byteSwap32(s32);
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads the variable index from the next script word and decrements that acsVarTable entry; it pushes nothing. */ s32 acsDecVarTable(void) {
    s32 varIndex;

    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(varIndex)] -= 1;
    return 0;
}
