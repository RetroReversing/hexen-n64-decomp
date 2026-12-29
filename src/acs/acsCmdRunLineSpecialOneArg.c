#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 byteSwap32(s32);
s8 acsPopValue(void);
s32 runLineSpecial(s32, s8 *, s32, s32, s32);
extern void *acsCurrentScript;
extern s32 *acsCurrentIp;
extern s8 acsSpecialArgs;

/* ACS opcode: reads a line special number from the script, pops its one argument byte off the value stack, and runs the special for the current script. */
s32 acsCmdRunLineSpecialOneArg(void)
{
    s32 special;
    s32 word;

    word = *acsCurrentIp;
    acsCurrentIp += 1;
    special = byteSwap32(word);
    acsSpecialArgs = acsPopValue();
    runLineSpecial(special, &acsSpecialArgs, ((s32 *)acsCurrentScript)[4], ((s32 *)acsCurrentScript)[5], ((s32 *)acsCurrentScript)[3]);
    return 0;
}

