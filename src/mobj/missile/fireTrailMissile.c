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

void startSound(s32, s32); /* matched callee */
void *spawnPlayerMissile(s32, M2C_UNK);                  /* extern */
extern M2C_UNK missileThinker;

/* Fires a type 0xFD trail missile from *shooter, sets its thinker to missileThinker and plays sound 0x4A. The second argument is unused. */
void fireTrailMissile(s32 *shooter, M2C_UNK unused) {
    void *missile;

    missile = spawnPlayerMissile(*shooter, 0xFD);
    if (missile != NULL) {
        M2C_FIELD(missile, M2C_UNK **, 8) = &missileThinker;
    }
    startSound(*shooter, 0x4A);
}

