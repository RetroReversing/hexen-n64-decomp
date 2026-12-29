#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 byteSwap32(s32);
void acsPushValue(s32);
extern s32 *acsCurrentIp;
extern s32 rndIndex;
extern u8 pRandomTable[];

/* ACS random opcode: reads the low and high bounds (big-endian operands from
 * the script), pushes a value between them inclusive, and returns 0. */
s32 acsOpRandom(void) {
    s32 low;
    s32 high;

    low = byteSwap32(*acsCurrentIp++);
    high = byteSwap32(*acsCurrentIp++);
    acsPushValue(low + pRandomTable[(++rndIndex) & 0xFF] % (high - low + 1));
    return 0;
}

