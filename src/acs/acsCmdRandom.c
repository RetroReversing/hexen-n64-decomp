#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 acsPopValue(void);
void acsPushValue(s32);
extern s32 rndIndex;
extern u8 pRandomTable[];

/* ACS opcode: pops a low and a high bound, then pushes a random value from low to high. */
s32 acsCmdRandom(void) {
    s32 low;
    s32 high;

    high = acsPopValue();
    low = acsPopValue();
    acsPushValue(low + pRandomTable[(++rndIndex) & 0xFF] % (high - low + 1));
    return 0;
}
