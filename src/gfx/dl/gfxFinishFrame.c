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

M2C_UNK submitGfxTask();                            /* extern */
M2C_UNK gfxBeginFrame(M2C_UNK);                     /* extern */
M2C_UNK appendEnvColorCommands();                            /* extern */
extern s32 gfxFrameActive;
extern M2C_UNK (*drawPassFunc)();

/* Ends the current graphics frame: submits the F3DEX task, starts the next frame, runs the frame callback with gfxFrameActive cleared, then restores the flag and appends the env colour commands. */ void gfxFinishFrame(void) {
    s32 wasFrameActive;

    wasFrameActive = gfxFrameActive;
    gfxFrameActive = 0;
    submitGfxTask();
    gfxBeginFrame(3);
    drawPassFunc();
    gfxFrameActive = wasFrameActive;
    appendEnvColorCommands();
}

