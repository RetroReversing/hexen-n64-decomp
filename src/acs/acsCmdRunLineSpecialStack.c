#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
s8 acsPopValue(void);
s32 runLineSpecial(s32, s8 *, s32, s32, s32);
extern void *acsCurrentScript;
extern s32 *acsCurrentIp;
extern s8 acsSpecialArgs;
extern s8 acsSpecialArg1;
extern s8 acsSpecialArg2;

/* ACS opcode: reads a line special number from the script, pops its three argument bytes off the value stack, and runs the special for the current script. */ s32 acsCmdRunLineSpecialStack(void) {
    s32 special;
    s32 word;
    s32 scriptArg3;

    word = *acsCurrentIp;
    acsCurrentIp += 1;
    special = byteSwap32(word);
    acsSpecialArg2 = acsPopValue();
    acsSpecialArg1 = acsPopValue();
    acsSpecialArgs = acsPopValue();
    scriptArg3 = ((s32 *)acsCurrentScript)[3];
    runLineSpecial(special, &acsSpecialArgs, ((s32 *)acsCurrentScript)[4], ((s32 *)acsCurrentScript)[5], scriptArg3);
    return 0;
}

