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

M2C_UNK setMobjState(void *, s16);                 /* extern */
M2C_UNK clearMobjTid(void *);                      /* extern */
s32 P_FindMobjFromTID(s16, s32 *);                      /* extern */

/* Looks for other mobjs with this mobj's TID. If another one shares it, clears this mobj's TID; if none does, resets this mobj to its spawn state. */ void mobjResolveSharedTid(void *mobj) {
    s32 searchPos;

    searchPos = -1;
loop_1:
    M2C_FIELD(mobj, s32 *, 0x58) = P_FindMobjFromTID(M2C_FIELD(mobj, s16 *, 0x88), &searchPos);
    if (searchPos == -1) {
        setMobjState(mobj, M2C_FIELD(M2C_FIELD(mobj, M2C_UNK **, 0x4C), s16 *, 2));
        return;
    }
    if ((s32)mobj != (s32)M2C_FIELD(mobj, s32 *, 0x58)) {
        clearMobjTid(mobj);
        return;
    }
    goto loop_1;
}

