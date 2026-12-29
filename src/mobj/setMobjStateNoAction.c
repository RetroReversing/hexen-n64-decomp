#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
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

s32 removeMobj();
extern char stateTable[];

/* Points a mobj at stateTable[stateNum] and copies that state's tics, sprite and frame, without running its action; state 0 removes the mobj instead. */ s32 setMobjStateNoAction(void *mobj, s16 stateNum) {
    void *state;

    if (stateNum == 0) {
        M2C_FIELD(mobj, s32 **, 0x70) = NULL;
        removeMobj(mobj, stateNum);
        return 0;
    }
    state = (stateNum * 0x10) + stateTable;
    M2C_FIELD(mobj, s32 **, 0x70) = state;
    M2C_FIELD(mobj, s16 *, 0x7E) = (s16) M2C_FIELD(state, s16 *, 4);
    M2C_FIELD(mobj, s16 *, 0x74) = (s16) M2C_FIELD(state, s16 *, 0);
    M2C_FIELD(mobj, u16 *, 0x7A) = (u16) M2C_FIELD(state, u16 *, 2);
    return 1;
}

