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

void *spawnMobj(s32, s32, s32, M2C_UNK);        /* extern */

/* If the mobj has at least 96 units of room above its z to its ceiling, spawns a type 0x18B mobj 48 units above it and sets that mobj's special1 to 3. */
void mobjSpawnAboveIfRoom(mobj_t *mobj) {
    s32 spawnZ;
    void *spawned;

    spawnZ = mobj->z + 0x300000;
    if ((spawnZ + 0x300000) < mobj->ceilingz) {
        spawned = spawnMobj(mobj->x, mobj->y, spawnZ, 0x18B);
        if (spawned != NULL) {
            ((mobj_t *)spawned)->special1 = 3;
        }
    }
}

