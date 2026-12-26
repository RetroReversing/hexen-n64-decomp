#include "common.h"

extern s32 pRandomIndex;
extern u8 pRandomTable[];
/* Returns the next value from the 256-entry pRandomTable, advancing pRandomIndex. */ s32 pRandom(void) {
    pRandomIndex = (pRandomIndex + 1) & 0xFF;
    return pRandomTable[pRandomIndex];
}
