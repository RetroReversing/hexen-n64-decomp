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

M2C_UNK P_DamageMobj(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK thinkerCap;
extern M2C_UNK mobjThinker;

/* Damages up to two live mobjs that have a flag bit set, no tid and type other than 0x173, called from tryRunTics. */ /* Kills stuck mobjs: walks the thinker list and damages up to two solid, untagged mobjs that have no tid, for the level-start stuck-actor cleanup. */ void killStuckMobjs(void) {
    s32 killCount;
    void *mo;

    mo = M2C_FIELD(&thinkerCap, M2C_UNK **, 4);
    killCount = 0;
    if (mo != &thinkerCap) {
loop_2:
        if (((s32)&mobjThinker != (s32)M2C_FIELD(mo, s32 *, 8)) || !(M2C_FIELD(mo, s32 *, 0x50) & 1) || (M2C_FIELD(mo, s16 *, 0x76) <= 0) || (M2C_FIELD(mo, s16 *, 0x88) != 0) || (M2C_FIELD(mo, s16 *, 0x82) == 0x173) || (M2C_FIELD(mo, s32 *, 0x54) = (s32) (M2C_FIELD(mo, s32 *, 0x54) & 0xF3FFFFFF), P_DamageMobj(mo, 0, 0, 0x2710), killCount += 1, (killCount != 2))) {
            mo = M2C_FIELD(mo, M2C_UNK **, 4);
            if (mo != &thinkerCap) {
                goto loop_2;
            }
        }
    }
}

