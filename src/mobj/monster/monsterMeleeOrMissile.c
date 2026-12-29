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
s32 P_DamageMobj();
s32 setMobjState();
s32 P_SpawnMissile();
extern char pRandomTable[];
extern s32 rndIndex;

/* Monster attack: melee hit when the target is in reach, otherwise fires one missile (0x137). Then, with a random chance and only once, switches to state 0x7E3. */ void monsterMeleeOrMissile(void *actor) {
    s32 rndNext;
    s32 missile;
    s32 rndCheck;
    void *targetPlayer;

    if (M2C_FIELD(actor, s32 **, 0x60) != NULL) {
        if (P_CheckMeleeRange() != 0) {
            do { do { P_DamageMobj(M2C_FIELD(actor, s32 **, 0x60), actor, actor, (rndNext = rndIndex + 1, rndIndex = rndNext, ((*(pRandomTable + (rndNext & 0xFF)) & 7) * 3) + 3)); } while (0); } while (0);
            targetPlayer = M2C_FIELD(M2C_FIELD(actor, s32 **, 0x60), s32 **, 0x64);
            if (targetPlayer != NULL) {
                M2C_FIELD(targetPlayer, s32 *, 0x18) = 0xFFF00000;
            }
        } else {
            missile = P_SpawnMissile(actor, M2C_FIELD(actor, s32 **, 0x60), 0x137);
            if (missile != 0) {
                startSound(missile, 0x86);
            }
        }
        rndCheck = rndIndex + 1;
        rndIndex = rndCheck;
        if (((s32) *(pRandomTable + (rndCheck & 0xFF)) < 0xC0) && (M2C_FIELD(actor, s32 *, 0x5C) == 0)) {
            do { do { setMobjState(actor, 0x7E3); } while (0); } while (0);
            M2C_FIELD(actor, s32 *, 0x5C) = 1;
        }
    }
}

