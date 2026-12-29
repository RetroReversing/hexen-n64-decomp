#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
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

/* Sets up an audio filter object: stores arg1, arg2 and arg3 in its 32-bit fields and clears its 16-bit fields. */ void alFilterInit(void *filter, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(filter, s32 *, 0) = 0;
    M2C_FIELD(filter, s32 *, 4) = arg1;
    M2C_FIELD(filter, s32 *, 8) = arg2;
    M2C_FIELD(filter, s16 *, 0xC) = 0;
    M2C_FIELD(filter, s16 *, 0xE) = 0;
    M2C_FIELD(filter, s32 *, 0x10) = arg3;
}

