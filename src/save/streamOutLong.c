#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 *saveCursor;
/* Writes a 32-bit value to the save stream at saveCursor, least significant byte first, and advances the cursor. */ void streamOutLong(u32 value) {
    *saveCursor++ = value & 0xff; *saveCursor++ = (value >> 8) & 0xff; *saveCursor++ = (value >> 16) & 0xff; *saveCursor++ = (value >> 24) & 0xff;
}

