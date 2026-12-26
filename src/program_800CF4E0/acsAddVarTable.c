#include "common.h"

s32 byteSwap32(s32);
s32 acsPopValue();
extern s32 acsVarTable[];
extern s32 *acsCurrentIp;

/* ACS opcode: reads a variable index from the bytecode, pops a value, and adds it to that entry of acsVarTable. */ s32 acsAddVarTable(void) {
    s32 varIndex;
    s32 addend;

    addend = acsPopValue();
    varIndex = *acsCurrentIp;
    acsCurrentIp++;
    acsVarTable[byteSwap32(varIndex)] += addend;
    return 0;
}
