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

extern M2C_UNK solidSegs;
extern M2C_UNK D_80141670;
extern M2C_UNK *newEnd;

/* Resets the solid clip-range list to two sentinel entries and points newEnd past them. */ void clearClipSegs(void) {
    M2C_FIELD(&solidSegs, s32 *, 0) = 0x80000001;
    M2C_FIELD(&solidSegs, s32 *, 4) = -0x100;
    M2C_FIELD(&solidSegs, s32 *, 8) = 0x14100;
    M2C_FIELD(&solidSegs, s32 *, 0xC) = 0x7FFFFFFF;
    newEnd = &D_80141670;
}

