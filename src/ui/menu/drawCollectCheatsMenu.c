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

void resetMenuFade(void); /* matched callee */
M2C_UNK drawMenuHeader(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK checkCheatEntry();                            /* extern */
M2C_UNK drawMenuCheatOption(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 cheatEnabledMask;
extern M2C_UNK msgCheatAllArtifactsLabel;
extern M2C_UNK msgCheatAllKeysLabel;
extern M2C_UNK msgCheatAllWeaponsLabel;
extern M2C_UNK msgCollectCheatsHeader;
extern M2C_UNK msgCheatPuzzleItemsLabel;

/* Draws the COLLECT CHEATS menu page: a header and four toggle rows (keys, artifacts, weapons, puzzle items), each shown on when its bit is set in cheatEnabledMask, then resets the menu fade and checks cheat entry. */ void drawCollectCheatsMenu(void) {
    drawMenuHeader(&msgCollectCheatsHeader, 0x10);
    drawMenuCheatOption(cheatEnabledMask & 0x20, &msgCheatAllKeysLabel, 0, 0);
    drawMenuCheatOption(cheatEnabledMask & 0x40, &msgCheatAllArtifactsLabel, 0, 1);
    drawMenuCheatOption(cheatEnabledMask & 0x80, &msgCheatAllWeaponsLabel, 0, 2);
    drawMenuCheatOption(cheatEnabledMask & 0x100, &msgCheatPuzzleItemsLabel, 0, 3);
    resetMenuFade();
    checkCheatEntry();
}

