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

s32 setMobjState();
extern char pRandomTable[];
extern s32 rndIndex[];

typedef struct {
    char pad0[0x16];
    s16 m16;
    char pad18[0x34];
    void *m4C;
    char pad50[0x2E];
    s16 m7E;
} Rec_func_800D544C;

/* Picks a random state from the mobj's death sequence (deathstate + 1..5) and a random tic count of 256 to 510 for it. */ void mobjSetRandomDeathState(void *mobj) {
    s32 temp_v0;
    s32 temp_v0_2;

    setMobjState(mobj, (s16) (((s32) *(pRandomTable + ((rndIndex[0] = rndIndex[0] + 1) & 0xFF)) % 5) + (((Rec_func_800D544C *) ((Rec_func_800D544C *) mobj)->m4C)->m16) + 1));
    (((Rec_func_800D544C *) mobj)->m7E) = (s16) ((*(pRandomTable + ((rndIndex[0] = rndIndex[0] + 1) & 0xFF)) * 2) + 0x100);
}

