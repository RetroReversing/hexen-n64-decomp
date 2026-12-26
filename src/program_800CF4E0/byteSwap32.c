#include "common.h"

/* Reverses the byte order of a 32-bit value (endian swap). */
s32 byteSwap32(s32 value) {
    u8 lowByte, byte1, byte2, highByte;
    lowByte = value & 255;
    byte1 = (value >> 8) & 255;
    byte2 = (value >> 16) & 255;
    highByte = (value >> 24) & 255;
    return ((s32)lowByte << 24) + ((s32)byte1 << 16) + ((s32)byte2 << 8) + highByte;
}
