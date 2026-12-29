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

extern s32 tmFloorPic;
extern s32 topSlope;
extern s32 bottomSlope;
extern s32 openRange;
extern s32 lowFloorZ;

/* Works out the open gap across a two-sided line for aiming and sight: sets topSlope, bottomSlope, lowFloorZ, tmFloorPic and openRange (top minus bottom). One-sided lines leave no gap. */ void aimLineOpening(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    void *temp_v0;
    void *temp_v1;

    if (M2C_FIELD(arg0, s16 *, 0x1A) == -1) {
        openRange = 0;
        return;
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x30);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_a1 = M2C_FIELD(temp_v0, s32 *, 4);
    temp_a2 = M2C_FIELD(temp_v1, s32 *, 4);
    if (temp_a1 < temp_a2) {
        topSlope = temp_a1;
    } else {
        topSlope = temp_a2;
    }
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0);
    temp_a1_2 = M2C_FIELD(temp_v0, s32 *, 0);
    if (temp_a0 < temp_a1_2) {
        bottomSlope = temp_a1_2;
        lowFloorZ = M2C_FIELD(temp_v1, s32 *, 0);
        tmFloorPic = (s32) M2C_FIELD(temp_v0, s16 *, 8);
    } else {
        bottomSlope = temp_a0;
        lowFloorZ = M2C_FIELD(temp_v0, s32 *, 0);
        tmFloorPic = (s32) M2C_FIELD(temp_v1, s16 *, 8);
    }
    openRange = topSlope - bottomSlope;
}

