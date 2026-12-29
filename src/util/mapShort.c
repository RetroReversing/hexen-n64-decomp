#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Byte-swaps a 16-bit little-endian WAD value into the order the game uses. */
s16 mapShort(s16 value) {
    u8 lowByte, highByte;

    lowByte = value & 255;
    highByte = (value >> 8) & 255;
    return (lowByte << 8) + highByte;
}
