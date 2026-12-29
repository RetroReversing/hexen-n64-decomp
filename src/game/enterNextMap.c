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

M2C_UNK changeMap(s32, s32);                    /* extern */
M2C_UNK stashPrevMapState();                            /* extern */
extern s32 intermissionLoaded;
extern s16 gameAction;
extern s16 gameState;
extern s32 D_8013E100;
extern s32 nextMap;
extern s32 nextMapPosition;

/* Ends the intermission and enters nextMap at nextMapPosition, then resets the game state and stashes the previous map. */ void enterNextMap(void) {
    intermissionLoaded = 0;
    D_8013E100 = nextMapPosition;
    changeMap(nextMap, nextMapPosition);
    gameState = 0;
    gameAction = 0;
    stashPrevMapState();
}

