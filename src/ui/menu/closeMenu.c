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

void startSound();
void requestMapChange();
void clearPlayerMessageTics();
void freeMenuWorkAreas();
s32 zoneFree();
s32 gameResetBeforeNew();
s32 validateMapNumber();
extern s32 menuOpenFlag;
extern s16 soundTestActive;
extern s16 optPanel;
extern s32 menuPlayerNum;
extern s16 gameState;
extern s32 prevMap;
extern s16 paused;
extern char players[];
extern s16 demoplayback;
extern s16 D_80149000;
extern s16 menuActive;
extern void *currentMenu;
extern s32 itemOn;
extern s32 cheatMap;
extern s16 D_8014A6BC;
extern s32 menuHeaderFrames;
extern char cheatEntryPending[];
extern s32 viewportLayout;

/* Closes the menu: frees the menu's string slots, remembers the selected item, unpauses, and if a
   map was chosen while the game was running, loads it. */
void closeMenu(void) {
    char *var_s0; s32 mapNum; var_s0 = &menuHeaderFrames; do { zoneFree(*(s32 *)var_s0); var_s0 += 4; } while (var_s0 != cheatEntryPending); M2C_FIELD(currentMenu, s32 *, 0x14) = (s32) itemOn; menuActive = 0; paused = 0; soundTestActive = 0; startSound(0, 0x24); clearPlayerMessageTics(players + (menuPlayerNum * 0x19C)); freeMenuWorkAreas(); if ((gameState != 3) && (demoplayback == 0) && (viewportLayout == 1)) { D_80149000 = optPanel; } menuOpenFlag = 0; if ((gameState != 3) && (demoplayback == 0) && (D_8014A6BC != 0) && (M2C_FIELD((players + (menuPlayerNum * 0x19C)), s16 *, 4) == 0)) { mapNum = validateMapNumber(cheatMap); if ((mapNum != -1) && (mapNum != prevMap)) { gameResetBeforeNew(); requestMapChange(mapNum, 0); } }
}
