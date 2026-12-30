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

void drawMenuText(s32, s32, s32); /* matched callee */
void resetMenuFade(void); /* matched callee */
M2C_UNK setMenuFade(M2C_UNK);                     /* extern */
M2C_UNK drawMenuHeader(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK drawMenuSlider(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 sfxLevel;
extern s32 musicVolumeLevel;
extern M2C_UNK playerMoveMode;
extern M2C_UNK playerAutoCenter;
extern M2C_UNK D_80136C38;
extern s32 D_80136C44;
extern s32 menuPlayerCount;
extern s16 optPanel;
extern s32 menuPlayerNum;
extern s16 D_8014A60A;
extern M2C_UNK msgAutoCenterLabel;
extern M2C_UNK msgManualCenterOption;
extern M2C_UNK sOptionValueNo;
extern M2C_UNK msgNoOptionValue;
extern M2C_UNK msgOptionsHeader;
extern M2C_UNK msgControlsPadLabel;
extern M2C_UNK msgControlsPanelLabel;
extern M2C_UNK msgStickLabel;
extern M2C_UNK msgYesPanel;
extern M2C_UNK msgYesOptionValue;

/* Draws the controls options page: panel, yes/no and auto-center rows, and the pad/stick and centering labels for the selected controller. */ void drawControlsMenu(void) {
    drawMenuHeader(&msgOptionsHeader, 0x10);
    if (menuPlayerCount != 1) {
        setMenuFade(0x80);
    }
    drawMenuText((s32) &msgControlsPanelLabel, 0x58, 0x4E);
    if (optPanel != 0) {
        drawMenuText((s32) &msgYesPanel, 0xD0, 0x4E);
    } else {
        drawMenuText((s32) &sOptionValueNo, 0xD0, 0x4E);
    }
    if (menuPlayerCount != 1) {
        resetMenuFade();
    }
    if (D_8014A60A != 0) {
        drawMenuText((s32) &msgYesOptionValue, 0xD0, 0x3A);
    } else {
        drawMenuText((s32) &msgNoOptionValue, 0xD0, 0x3A);
    }
    drawMenuSlider(&D_80136C38, 3, 0x10, sfxLevel);
    drawMenuSlider(&D_80136C38, 5, 0x10, musicVolumeLevel);
    if (D_80136C44 == 8) {
        if (*(&playerMoveMode + menuPlayerNum) == 1) {
            drawMenuText((s32) &msgControlsPadLabel, 0xAE, 0xB2);
        } else {
            drawMenuText((s32) &msgStickLabel, 0xAE, 0xB2);
        }
        if (*(&playerAutoCenter + menuPlayerNum) != 0) {
            drawMenuText((s32) &msgAutoCenterLabel, 0x58, 0xC6);
            return;
        }
        drawMenuText((s32) &msgManualCenterOption, 0x58, 0xC6);
    }
}

