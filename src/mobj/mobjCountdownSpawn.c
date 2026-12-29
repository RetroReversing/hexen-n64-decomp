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

M2C_UNK setMobjState(void *, s16);        /* extern */
void *spawnMobj(s32, s32, s32, M2C_UNK);        /* extern */

/* Per-tick mobj action: while the counter at 0x93 is positive, spawns a child mobj and counts down; at zero it clears a flag and switches the mobj to the state from its info. */ void mobjCountdownSpawn(void *mobj) {
    void *spawned;

    if (M2C_FIELD(mobj, s32 *, 0x60) != 0) {
        if ((s32) M2C_FIELD(mobj, u8 *, 0x93) > 0) {
            spawned = spawnMobj(M2C_FIELD(mobj, s32 *, 0xC), M2C_FIELD(mobj, s32 *, 0x10), M2C_FIELD(mobj, s32 *, 0x14), 0xE3);
            if (spawned != NULL) {
                M2C_FIELD(spawned, s32 *, 0x48) = 0x20000;
            }
            M2C_FIELD(mobj, u8 *, 0x93) = (u8) (M2C_FIELD(mobj, u8 *, 0x93) - 1);
            return;
        }
        M2C_FIELD(mobj, s32 *, 0x50) = (s32) (M2C_FIELD(mobj, s32 *, 0x50) & 0xFEFFFFFF);
        setMobjState(mobj, M2C_FIELD(M2C_FIELD(mobj, M2C_UNK **, 0x4C), s16 *, 6));
    }
}

