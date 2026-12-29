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

s32 byteSwap32(s32, s32 **);                     /* extern */
M2C_UNK acsThingCount(s32, s32);                    /* extern */
extern s32 *acsCurrentIp;

/* ACS opcode: reads two operand words from the script, byte-swaps them, and passes them to acsThingCount. Returns 0. */ s32 acsCmdThingCount(void) {
    s32 firstArg;
    s32 firstWord;
    s32 secondWord;

    firstWord = *acsCurrentIp;
    acsCurrentIp += 1;
    firstArg = byteSwap32(firstWord, &acsCurrentIp);
    secondWord = *acsCurrentIp;
    acsCurrentIp += 1;
    acsThingCount(firstArg, byteSwap32(secondWord, &acsCurrentIp));
    return 0;
}

