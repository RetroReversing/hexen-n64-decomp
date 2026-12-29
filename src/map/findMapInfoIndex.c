#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s16 D_80149952;
extern M2C_UNK D_80149990;

/* Finds the index of a map number in the map table (each record lists four map numbers). Returns 1 for the first map, or -1 if the map is not in the table. */ s32 findMapInfoIndex(s32 mapNum) {
    M2C_UNK *entry;
    s32 index;

    entry = &D_80149990;
    index = 2;
    if (mapNum == D_80149952) {
        return 1;
    }
loop_3:
    if (mapNum == M2C_FIELD(entry, s16 *, 2)) {
        return index;
    }
    if (mapNum == M2C_FIELD(entry, s16 *, 0x42)) {
        return index + 1;
    }
    if (mapNum == M2C_FIELD(entry, s16 *, 0x82)) {
        return index + 2;
    }
    if (mapNum == M2C_FIELD(entry, s16 *, 0xC2)) {
        return index + 3;
    }
    index += 4;
    entry += 64;
    if (index == 0x32) {
        return -1;
    }
    goto loop_3;
}

