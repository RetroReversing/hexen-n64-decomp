#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32, s32 **);
s32 runLineSpecial(s32, s32 *, s32, s32, s32);
extern acs_t *acsCurrentScript;
extern s32 *acsCurrentIp;
extern s32 acsSpecialArgs;

/* ACS opcode: reads the line special number and its two argument bytes from the script,
 * then runs the special with the current script's line, side and activator. */
s32 acsCmdLineSpecial(void) {
    s32 special;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;

    temp_a0 = *acsCurrentIp;
    acsCurrentIp += 1;
    special = byteSwap32(temp_a0, &acsCurrentIp);
    temp_a0_2 = *acsCurrentIp;
    acsCurrentIp += 1;
    ((s8 *)&acsSpecialArgs)[0] = byteSwap32(temp_a0_2, &acsCurrentIp);
    temp_a0_3 = *acsCurrentIp;
    acsCurrentIp += 1;
    ((s8 *)&acsSpecialArgs)[1] = byteSwap32(temp_a0_3, &acsCurrentIp);
    runLineSpecial(special, &acsSpecialArgs, (s32)acsCurrentScript->line, acsCurrentScript->side, (s32)acsCurrentScript->activator);
    return 0;
}
