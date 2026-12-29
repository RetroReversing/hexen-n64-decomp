#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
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

s32 byteSwap32(s32);
s8 acsPopValue();
M2C_UNK runLineSpecial(s32, M2C_UNK *, s32, s32, s32);
extern void *acsCurrentScript;
extern s32 *acsCurrentIp;
extern M2C_UNK acsSpecialArgs;

/* ACS opcode: reads the line special number from the script, pops its five arguments off the stack
 * into acsSpecialArgs, then runs the special with the current script's line, side and activator. */
s32 acsCmdLineSpecialFiveArgs(void) {
    s32 special;
    s32 word;

    word = *acsCurrentIp;
    acsCurrentIp += 1;
    special = byteSwap32(word);
    M2C_FIELD(&acsSpecialArgs, s8 *, 4) = acsPopValue();
    M2C_FIELD(&acsSpecialArgs, s8 *, 3) = acsPopValue();
    M2C_FIELD(&acsSpecialArgs, s8 *, 2) = acsPopValue();
    M2C_FIELD(&acsSpecialArgs, s8 *, 1) = acsPopValue();
    M2C_FIELD(&acsSpecialArgs, s8 *, 0) = acsPopValue();
    runLineSpecial(special, &acsSpecialArgs, M2C_FIELD(acsCurrentScript, s32 *, 0x10), M2C_FIELD(acsCurrentScript, s32 *, 0x14), M2C_FIELD(acsCurrentScript, s32 *, 0xC));
    return 0;
}
