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

s32 acsFindScriptIndex(s32);                                /* extern */
extern s32 acsInfo[];

/*
 * ACS "suspend script" special: pauses the script with this number unless it is
 * inactive, already suspended or terminating. Returns 1 if it was suspended.
 */
s32 acsSuspendScript(s32 number, M2C_UNK map) {
    s32 infoIndex;

    infoIndex = acsFindScriptIndex(number);
    if (infoIndex == -1) {
        return 0;
    }
    if ((M2C_FIELD((acsInfo[0] + (infoIndex * 0x14)), s32 *, 0xC) == 0) || (M2C_FIELD((acsInfo[0] + (infoIndex * 0x14)), s32 *, 0xC) == 2) || (M2C_FIELD((acsInfo[0] + (infoIndex * 0x14)), s32 *, 0xC) == 6)) {
        return 0;
    }
    M2C_FIELD((acsInfo[0] + (infoIndex * 0x14)), s32 *, 0xC) = 2;
    return 1;
}
