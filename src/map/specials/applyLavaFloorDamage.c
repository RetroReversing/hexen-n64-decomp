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

void startSound(s32, s32); /* matched callee */
M2C_UNK P_DamageMobj(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK lavaInflictor;
extern s32 levelTime;

/* If a mobj stands on the floor of a lava floor type (4) on a tick that is a multiple of 32, deals 10 damage from the lava inflictor and plays the lava sound. */ void applyLavaFloorDamage(void **mobjRef, s32 floorType) {
    void *mobj;

    mobj = *mobjRef;
    { void *sp1C; sp1C = mobj;
    if ((M2C_FIELD(mobj, s32 *, 0x30) == M2C_FIELD(mobj, s32 *, 0x14)) && (floorType == 4) && !(levelTime & 0x1F)) {
        P_DamageMobj(mobj, &lavaInflictor, 0, 0xA);
        startSound((s32) *mobjRef, 0xBE);
    }
} }

