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

s32 mobjFitsAtPosition(void *);                          /* extern */
M2C_UNK setMobjState(void *, M2C_UNK);             /* extern */
void *spawnMobj(s32, s32, s32, M2C_UNK);        /* extern */

/* Replaces a mobj with a type 0x142 mobj at the same position. If the new mobj does not fit there, it is removed again. The original mobj is always removed. */
void mobjShatterIntoFragment(mobj_t *mobj) {
    void *fragment;

    fragment = spawnMobj(mobj->x, mobj->y, mobj->z, 0x142);
    if (fragment != NULL) {
        if (mobjFitsAtPosition(fragment) == 0) {
            setMobjState(fragment, 0);
        }
    }
    setMobjState(mobj, 0);
}

