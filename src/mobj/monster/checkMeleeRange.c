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

extern s32 mobjTargetDist;
extern s16 mobjTargetSeen;

/* Returns 1 if the monster's target is seen, within 64 units, and vertically overlaps the monster (close enough to melee). */ s32 checkMeleeRange(void *mobj) {
    void *target;

    if (mobjTargetSeen == 0) {
        return 0;
    }
    if (mobjTargetDist >= 0x400000) {
        return 0;
    }
    target = M2C_FIELD(mobj, M2C_UNK **, 0x60);
    if (((M2C_FIELD(mobj, s32 *, 0x14)) + M2C_FIELD(mobj, s32 *, 0x3C)) < (M2C_FIELD(target, s32 *, 0x14))) {
        return 0;
    }
    if (((M2C_FIELD(target, s32 *, 0x14)) + M2C_FIELD(target, s32 *, 0x3C)) < (M2C_FIELD(mobj, s32 *, 0x14))) {
        return 0;
    }
    return 1;
}

