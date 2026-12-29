#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u8 *saveCursor;

/* Reads a 16-bit little-endian value from the save stream and advances saveCursor by two bytes. */
s16 saveReadShort(void) {
    s16 lo, hi;
    lo = (*saveCursor++) & 255;
    hi = (*saveCursor++) & 255;
    return lo + (hi << 8);
}

