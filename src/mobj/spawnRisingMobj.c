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

M2C_UNK setMobjState(void *, M2C_UNK);             /* extern */
void *spawnMobj(s32, s32, s32, M2C_UNK);        /* extern */

/* Spawns mobj type 0x101 at the source mobj's position and launches it upward at 40 units per tic. */
void spawnRisingMobj(mobj_t *source) {
    mobj_t *mobj;
    mobj_t *temp;

    mobj = spawnMobj(source->x, source->y, source->z, 0x101);
    if (mobj != NULL) {
        temp = mobj;
        setMobjState(mobj, 0x5B5);
        temp->momz = 0x280000;
    }
}
