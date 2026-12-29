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

M2C_UNK playerSetMessage(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK players;
extern void *acsCurrentScript;
extern M2C_UNK acsPrintBuffer;

/* ACS print opcode: shows the pending message on the activator's player, or on the first player (players) if there is no activator player. Returns 0. */ /* ACS print opcode: shows the pending message on the activator's player (player 1 if there is no activator player). Returns 0. */ s32 acsPrintToActivator(void) {
    M2C_UNK *activatorPlayer;
    M2C_UNK *target;
    void *activator;

    activator = M2C_FIELD(acsCurrentScript, M2C_UNK **, 0xC);
    if ((activator != NULL) && (activatorPlayer = M2C_FIELD(activator, M2C_UNK **, 0x64), (activatorPlayer != NULL))) {
        target = activatorPlayer;
    } else {
        target = &players;
    }
    playerSetMessage(target, &acsPrintBuffer, 1);
    return 0;
}

