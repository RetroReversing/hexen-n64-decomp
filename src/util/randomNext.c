#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Advances the linear congruential random seed and returns its high 16 bits. */
u32 randomNext(void) {
    static u32 seed = 1;
    seed = (seed * 0x41C64E6D) + 0x3039;
    return seed >> 16;
}
