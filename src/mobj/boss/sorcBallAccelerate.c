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

M2C_UNK sorcSelectAttack(void *);              /* extern */

/* Speeds up a sorcerer orbit ball by one step per rotation; at terminal speed it ends the acceleration and picks the sorcerer's next attack. */ void sorcBallAccelerate(void *ball) {
    u8 speed;
    void *sorc;

    sorc = M2C_FIELD(ball, M2C_UNK **, 0x60);
    speed = M2C_FIELD(sorc, u8 *, 0x93);
    if ((s32) speed < (s32) M2C_FIELD(sorc, u8 *, 0x91)) {
        M2C_FIELD(sorc, u8 *, 0x93) = (u8) (speed + 1);
        return;
    }
    M2C_FIELD(sorc, s8 *, 0x92) = 5;
    if ((s32) speed >= 0x19) {
        sorcSelectAttack(sorc);
    }
}

