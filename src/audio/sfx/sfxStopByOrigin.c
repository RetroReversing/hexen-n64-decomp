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

M2C_UNK sfxStopByHandle(s32);                         /* extern */
extern M2C_UNK sfxChannels;

/* Stops every sound effect channel that is playing for the given origin (a mobj), e.g. when that mobj is removed. sfxChannels holds 20 channels of 0xF8 bytes; fx_number is nonzero while a channel is busy, and 0xF4 holds its origin. */
void sfxStopByOrigin(s32 origin) {
    M2C_UNK *cp;
    s32 i;

    cp = &sfxChannels;
    i = 0;
    do {
        if ((M2C_FIELD(cp, u16 *, 0x40) != 0) && (origin == M2C_FIELD(cp, s32 *, 0xF4))) {
            sfxStopByHandle(M2C_FIELD(cp, s32 *, 0x20));
        }
        i += 1;
        cp += 62;
    } while (i != 0x14);
}

