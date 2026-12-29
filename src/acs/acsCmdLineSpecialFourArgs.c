#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern acs_t *acsCurrentScript;
extern s32 *acsCurrentIp;
extern u8 acsSpecialArgs[];
extern s32 acsPopValue(void);
s32 byteSwap32(s32);
s32 runLineSpecial(s32, u8 *, void *, s32, void *);

/* ACS opcode: reads the line special number from the script, pops four argument bytes, and runs the special on the current script's line, side and activator. */ s32 acsCmdLineSpecialFourArgs(void) {
    s32 special;

    special = byteSwap32(*acsCurrentIp++);
    acsSpecialArgs[3] = acsPopValue() & 0xFF;
    acsSpecialArgs[2] = acsPopValue() & 0xFF;
    acsSpecialArgs[1] = acsPopValue() & 0xFF;
    acsSpecialArgs[0] = acsPopValue() & 0xFF;
    runLineSpecial(special, acsSpecialArgs, acsCurrentScript->line, acsCurrentScript->side, acsCurrentScript->activator);
    return 0;
}

