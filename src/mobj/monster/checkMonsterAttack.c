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

extern char pRandomTable[];
extern s32 rndIndex;
extern s32 mobjTargetDist;
extern s16 mobjTargetSeen;

/* Decides whether a monster attacks this tick: a monster hit last tick (MF_JUSTHIT) always does, otherwise a random roll must beat a chance derived from the stored value and distance. */ s32 checkMonsterAttack(void *actor) {
    s32 flags; s32 rnd; s32 attackChance; if (mobjTargetSeen == 0) { return 0; } flags = M2C_FIELD(actor, s32 *, 0x50); if (flags & 0x40) { M2C_FIELD(actor, s32 *, 0x50) = (s32) (flags & ~0x40); return 1; } if (M2C_FIELD(actor, u8 *, 0x8D) != 0) { return 0; } attackChance = ((s32) mobjTargetDist >> 0x10) - 0x40; if (M2C_FIELD(M2C_FIELD(actor, s32 **, 0x4C), s16 *, 0x10) == 0) { attackChance -= 0x80; } if (attackChance >= 0xC9) { attackChance = 0xC8; } rnd = rndIndex + 1; rndIndex = rnd; if ((s32) *(pRandomTable + (rnd & 0xFF)) < attackChance) { return 0; } return 1;
}

