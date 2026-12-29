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

void audioFlushAndReset(void); /* matched callee */
void gfxWaitTaskDone(void); /* matched callee */
void gfxBeginFrameForLayout(void); /* matched callee */
void probeControllerPaks(void); /* matched callee */
void zoneFreeTagsAllZones(s32, s32); /* matched callee */
void restartAttractMode(void); /* matched callee */
M2C_UNK drawMenuHeader(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK checkCheatEntry();                            /* extern */
M2C_UNK closeMenu();                            /* extern */
extern s32 startupFrameCount;
extern s16 messageConfirmed;
extern M2C_UNK s_PAUSED_8013C0F4;

/* Per-frame pause menu update: draws the PAUSED header; when the close flag is set, it clears it, tears the menu down and restarts the frame layout, otherwise it checks for cheat entry. */ void pauseMenuFrame(void) {
    drawMenuHeader(&s_PAUSED_8013C0F4, 0x10);
    if (messageConfirmed != 0) {
        messageConfirmed = 0;
        probeControllerPaks();
        closeMenu();
        zoneFreeTagsAllZones(5, 0xFF);
        audioFlushAndReset();
        gfxWaitTaskDone();
        restartAttractMode();
        gfxBeginFrameForLayout();
        startupFrameCount = 4;
        return;
    }
    checkCheatEntry();
}

