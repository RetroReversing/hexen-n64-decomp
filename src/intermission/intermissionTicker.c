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

M2C_UNK intermissionExitTick();                            /* extern */
M2C_UNK latchPlayerButtons();                            /* extern */
extern s32 intermissionExiting;
extern s32 intermissionTics;
extern s16 intermissionActive;
extern s16 newButtonPress;
extern s32 intermissionMode;
extern s32 intermissionExitTics;
extern s32 clusterTextTics;

/* Runs one tic of the intermission: a press of fire or a finished cluster text starts the exit countdown, which then moves to the next map. */ void intermissionTicker(void) {
    if (intermissionActive != 0) {
        if (intermissionExiting != 0) {
            intermissionExitTick();
            return;
        }
        newButtonPress = 0;
        latchPlayerButtons();
        intermissionTics += 1;
        if ((newButtonPress != 0) || ((intermissionMode == 0) && (clusterTextTics == 0))) {
            intermissionExiting = 1;
            intermissionExitTics = 0xA;
            newButtonPress = 0;
        }
    }
}

