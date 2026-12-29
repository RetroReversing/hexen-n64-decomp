#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u8 *saveCursor;

/* Reads a little-endian 32-bit value from the save buffer and advances saveCursor by four bytes. */
s32 readSaveS32(void) {
    s32 byte0, byte1, byte2, byte3;
    byte0 = (*saveCursor++) & 255;
    byte1 = (*saveCursor++) & 255;
    byte2 = (*saveCursor++) & 255;
    byte3 = (*saveCursor++) & 255;
    return byte0 + (byte1 << 8) + (byte2 << 16) + (byte3 << 24);
}
