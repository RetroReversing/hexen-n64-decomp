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

void startSound();
s32 P_CheckMeleeRange();
s32 unmorphMobj();
s32 P_DamageMobj();
extern char pRandomTable[];
extern s32 rndIndex;

/* If the actor is not unmorphed, has a target and the target is in melee range, deals 2 or 3 damage to it (random from pRandomTable) and plays sound 0x80. */ void mobjMeleeAttack(void *actor) {
    s32 newRnd;

    if ((unmorphMobj(actor, 0x12) == 0) && (M2C_FIELD(actor, s32 *, 0x60) != 0) && (P_CheckMeleeRange(actor) != 0)) {
        P_DamageMobj(M2C_FIELD(actor, s32 *, 0x60), actor, actor, (newRnd = rndIndex + 1, rndIndex = newRnd, (*(pRandomTable + (newRnd & 0xFF)) & 1) + 2));
        startSound((s32) actor, 0x80);
    }
}

