#include "common.h"

extern acs_t *acsCurrentScript;
extern s32 *acsCurrentIp;
s32 byteSwap32(s32);
s32 acsPopValue(void);

/* ACS opcode: reads a variable index from the code, then adds the popped value to that script variable. Returns 0. */ s32 acsAddVar(void) {
    acsCurrentScript->vars[byteSwap32(*acsCurrentIp++)] += acsPopValue();
    return 0;
}
