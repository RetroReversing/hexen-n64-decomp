#include "common_local_source_644245095942.h"

s32 randomNext();

/* Random number from 0 up to (not including) max, scaled from the 16-bit randomNext() value. */
s32 randomUpTo(s32 max) {
    return (s32) (randomNext() * max) >> 0x10;
}
