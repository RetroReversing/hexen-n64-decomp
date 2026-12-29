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
M2C_UNK runLineSpecial(s32, s8 *, s32, s32, s32);    /* extern */
extern void *acsCurrentScript;
extern s32 *acsCurrentIp;
extern s8 acsSpecialArgs;

/* ACS opcode: reads the line special number and its argument word from the script, then runs that special for the current script. */ s32 acsCmdRunLineSpecial(void) {
    s32 special;
    s32 word;
    s32 argWord;

    word = *acsCurrentIp;
    acsCurrentIp += 1;
    special = byteSwap32(word, &acsCurrentIp);
    argWord = *acsCurrentIp;
    acsCurrentIp += 1;
    acsSpecialArgs = byteSwap32(argWord, &acsCurrentIp);
    runLineSpecial(special, &acsSpecialArgs, M2C_FIELD(acsCurrentScript, s32 *, 0x10), M2C_FIELD(acsCurrentScript, s32 *, 0x14), M2C_FIELD(acsCurrentScript, s32 *, 0xC));
    return 0;
}

