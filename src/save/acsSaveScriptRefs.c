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

s32 archiveMobjIndex(s32, void *);                     /* extern */
extern s32 D_8013F2D4;
extern s32 lines;

/* Save-time pass: rewrites an ACS script's pointers as save indices (line index, offset, archived activator). */ void acsSaveScriptRefs(void *script) {
    s32 lineRef;

    lineRef = M2C_FIELD(script, s32 *, 0x10);
    M2C_FIELD(script, s32 *, 0xD0) = (s32) (M2C_FIELD(script, s32 *, 0xD0) - D_8013F2D4);
    if (lineRef != 0) {
        M2C_FIELD(script, s32 *, 0x10) = (s32) ((s32) (lineRef - lines) >> 6);
    } else {
        M2C_FIELD(script, s32 *, 0x10) = -1;
    }
    M2C_FIELD(script, s32 *, 0xC) = archiveMobjIndex(M2C_FIELD(script, s32 *, 0xC), script);
}

