#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u8 *saveCursor;
/* Writes a 16-bit value to the save stream at saveCursor, low byte first, and advances the cursor by 2. */ void streamOutShort(u16 value) {
    (*saveCursor++) = value & 255;
    (*saveCursor++) = value >> 8;
}

