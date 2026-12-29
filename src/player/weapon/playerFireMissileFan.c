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

void startSound();
s32 spawnAutoAimMissile();
extern char weaponManaCost[];

/* Spends the ready weapon's mana from both pools, then fires a fan of five auto-aim missiles from the player mobj at spread angles and heights, with a sound. */ void playerFireMissileFan(void *arg0, s32 arg1) {
    s32 *temp_v0;
    void *temp_s0;
    s32 k;

    temp_v0 = (M2C_FIELD(arg0, s16 *, 0xE8) * 4) + (M2C_FIELD(arg0, s16 *, 0xE) * 0x10) + weaponManaCost;
    temp_s0 = M2C_FIELD(arg0, s32 **, 0);
    k = 0x04000000;
    M2C_FIELD(arg0, s16 *, 0xF4) -= *temp_v0;
    M2C_FIELD(arg0, s16 *, 0xF6) -= *temp_v0;
    spawnAutoAimMissile(temp_s0, M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14) + 0xFFF60000, 0xEB, M2C_FIELD(temp_s0, s32 *, 0x20) + 0x08000000);
    spawnAutoAimMissile(temp_s0, M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14) + 0xFFFB0000, 0xEB, M2C_FIELD(temp_s0, s32 *, 0x20) + k);
    spawnAutoAimMissile(temp_s0, M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14), 0xEB, M2C_FIELD(temp_s0, s32 *, 0x20));
    spawnAutoAimMissile(temp_s0, M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14) + 0x50000, 0xEB, M2C_FIELD(temp_s0, s32 *, 0x20) - k);
    spawnAutoAimMissile(temp_s0, M2C_FIELD(temp_s0, s32 *, 0xC), M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14) + 0xA0000, 0xEB, M2C_FIELD(temp_s0, s32 *, 0x20) + 0xF8000000);
    startSound((s32) temp_s0, 0x42);
}
