#include "common_local_source_644245095941.h"

/* Advances the linear congruential random seed and returns its high 16 bits. */
u32 randomNext(void) {
    static u32 seed = 1;
    seed = (seed * 0x41C64E6D) + 0x3039;
    return seed >> 16;
}
