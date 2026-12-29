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

s32 P_CheckMeleeRange();
s32 P_DamageMobj();
extern char pRandomTable[];
extern s32 rndIndex;

/* If the mobj is in melee range, damages its target by a random 2 to 16 points, with the mobj as source. */ void mobjTryMeleeDamage(void *mobj) {
    s32 temp_v0;

    if (P_CheckMeleeRange() != 0) {
        P_DamageMobj(M2C_FIELD(mobj, s32 *, 0x60), mobj, mobj, (temp_v0 = rndIndex + 1, rndIndex = temp_v0, ((*(pRandomTable + (temp_v0 & 0xFF)) & 7) * 2) + 2));
    }
}

