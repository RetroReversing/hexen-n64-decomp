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
extern s32 menuPlayerCount;
extern s16 statusBarOn;
extern s16 optZoom;
extern M2C_UNK s_CONFIGURE_8013C1E4;
extern M2C_UNK s_DETAIL_8013C1F0;
extern M2C_UNK s_HIGH_8013C1F8;
extern M2C_UNK s_LOW_8013C200;
extern M2C_UNK s_ONE_80136EC8;
extern M2C_UNK s_SMOOTH_8013C210;
extern M2C_UNK s_ZOOM_8013C208;

/* Draws the Configure options page: the header, the detail (HIGH/LOW) and zoom/smooth settings, and the current map-size line. */ void drawConfigureMenu(void) {
    drawMenuHeader(&s_CONFIGURE_8013C1E4, 0x10);
    drawMenuText((s32) ((menuPlayerCount * 8) - 8 + (s32) &s_ONE_80136EC8), 0xC8, 0x3A);
    if (menuPlayerCount >= 2) {
        setMenuFade(0x80);
    }
    drawMenuText((s32) &s_DETAIL_8013C1F0, 0x50, 0x4E);
    if (statusBarOn != 0) {
        drawMenuText((s32) &s_HIGH_8013C1F8, 0xC8, 0x4E);
    } else {
        drawMenuText((s32) &s_LOW_8013C200, 0xC8, 0x4E);
    }
    if (menuPlayerCount >= 2) {
        resetMenuFade();
    }
    if (optZoom != 0) {
        drawMenuText((s32) &s_ZOOM_8013C208, 0xC8, 0x62);
        return;
    }
    drawMenuText((s32) &s_SMOOTH_8013C210, 0xC8, 0x62);
}

