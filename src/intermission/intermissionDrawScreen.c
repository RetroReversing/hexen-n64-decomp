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

void drawClusterText(void); /* matched callee */
void drawPatchAt(s32, s32, s32); /* matched callee */
M2C_UNK drawFragsScreen();                            /* extern */
extern s32 intermissionExiting;
extern s16 intermissionActive;
extern s32 intermissionMode;
extern s32 intermissionPicHandle;
extern s32 clusterTextTics;

/* While the intermission is active and not exiting, draws its background patch, then either the cluster text (mode 0, while text is pending) or the frags screen. */ void intermissionDrawScreen(void) {
    if ((intermissionActive != 0) && (intermissionExiting == 0)) {
        drawPatchAt(0, 0x14, intermissionPicHandle);
        if (intermissionMode == 0) {
            if (clusterTextTics != 0) {
                drawClusterText();
            }
        } else {
            drawFragsScreen();
        }
    }
}

