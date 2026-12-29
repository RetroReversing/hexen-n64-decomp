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

void initParentedMobjArgs(void *); /* matched callee */
void *spawnMobj(s32, s32, s32, M2C_UNK);        /* extern */

/* Spawns three child mobjs (types 0x174-0x176) for a parent mobj, each pointing back to it through target, and sets up the first child's counter. */ void spawnParentedMobjs(void *parent) {
    s32 childZ;
    s32 spawnZ;
    s32 heightOffset;
    void *child0;
    void *child1;
    void *child2;

    heightOffset = M2C_FIELD(M2C_FIELD(parent, M2C_UNK **, 0x4C), u8 *, 0x21) << 0x10;
    initParentedMobjArgs(parent);
    M2C_FIELD(parent, s8 *, 0x8F) = 0;
    M2C_FIELD(parent, s8 *, 0x92) = 5;
    M2C_FIELD(parent, s8 *, 0x93) = 7;
    M2C_FIELD(parent, s32 *, 0x58) = 0xB60B60;
    spawnZ = (M2C_FIELD(parent, s32 *, 0x14) - M2C_FIELD(parent, s32 *, 0x68)) + heightOffset;
    childZ = spawnZ;
    child0 = spawnMobj(M2C_FIELD(parent, s32 *, 0xC), M2C_FIELD(parent, s32 *, 0x10), spawnZ, 0x174);
    if (child0 != NULL) {
        M2C_FIELD(child0, M2C_UNK **, 0x60) = parent;
        M2C_FIELD(child0, s32 *, 0x5C) = 0x12;
    }
    child1 = spawnMobj(M2C_FIELD(parent, s32 *, 0xC), M2C_FIELD(parent, s32 *, 0x10), childZ, 0x175);
    if (child1 != NULL) {
        M2C_FIELD(child1, M2C_UNK **, 0x60) = parent;
    }
    child2 = spawnMobj(M2C_FIELD(parent, s32 *, 0xC), M2C_FIELD(parent, s32 *, 0x10), childZ, 0x176);
    if (child2 != NULL) {
        M2C_FIELD(child2, M2C_UNK **, 0x60) = parent;
    }
}

