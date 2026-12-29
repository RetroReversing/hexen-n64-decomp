#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_80107EC8 in FLYING DRAGON (matched), with its names changed by decompdecomp */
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

M2C_UNK alUnlink(s32);                         /* extern */
M2C_UNK alLink(s32, void *);                 /* extern */

/* Moves every voice on the synth's active list (offset 0x14) back onto its free list (offset 0x04), unlinking each one first. */ void _collectPVoices(u8 *synth) {
    s32 voice;

    voice = M2C_FIELD(synth, s32 *, 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, synth + 4);
            voice = M2C_FIELD(synth, s32 *, 0x14);
        } while (voice != 0);
    }
}

