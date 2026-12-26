#include "common_local_source_644245095025.h"

/* Byte-swaps a 16-bit little-endian WAD value into the order the game uses. */
s16 mapShort(s16 value) {
    u8 lowByte, highByte;

    lowByte = value & 255;
    highByte = (value >> 8) & 255;
    return (lowByte << 8) + highByte;
}
