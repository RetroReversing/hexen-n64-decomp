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

void stopAllSequences(void); /* matched callee */
M2C_UNK automapUpdateRequest();                            /* extern */
M2C_UNK intermissionSetup();                            /* extern */
M2C_UNK loadInterPic();                            /* extern */
extern s32 intermissionExiting;
extern s32 intermissionTics;
extern s16 gameAction;
extern s8 D_8013DB8A;
extern s16 D_8013DBDA;
extern s8 D_8013DD26;
extern s16 D_8013DD76;
extern s8 D_8013DEC2;
extern s16 D_8013DF12;
extern s8 D_8013E05E;
extern s16 D_8013E0AE;
extern s16 intermissionActive;
extern s16 newButtonPress;
extern s32 intermissionMode;
extern s32 clusterTextTics;

/* Starts the intermission screen and resets its state. If there is no intermission or cluster text, it skips straight to the next game action. */ void startIntermission(void) {
    intermissionSetup();
    intermissionActive = 1;
    intermissionExiting = 0;
    newButtonPress = 0;
    intermissionTics = 0;
    automapUpdateRequest();
    D_8013DBDA = 0;
    D_8013DB8A = 0;
    D_8013DD76 = 0;
    D_8013DD26 = 0;
    D_8013DF12 = 0;
    D_8013DEC2 = 0;
    D_8013E0AE = 0;
    D_8013E05E = 0;
    stopAllSequences();
    if ((intermissionMode == 0) && (clusterTextTics == 0)) {
        gameAction = 6;
        intermissionActive = 0;
        return;
    }
    loadInterPic();
}

