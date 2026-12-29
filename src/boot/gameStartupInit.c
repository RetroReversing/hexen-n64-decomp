#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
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

void loadIntermissionLump(s32); /* matched callee */
void gfxBeginFrameForLayout(void); /* matched callee */
void gfxSubmitFrameAndSwapPalette(void); /* matched callee */
void loadFontLumps(void); /* matched callee */
void titleAnimInit(void); /* matched callee */
void initPaletteDefaults(void); /* matched callee */
M2C_UNK applySettingLevels();                            /* extern */
s32 getTicTime();                                /* extern */
M2C_UNK restartAttractMode();                            /* extern */
M2C_UNK startFireThread();                            /* extern */
M2C_UNK playIntroSequence();                            /* extern */
M2C_UNK showNoControllerScreen();                            /* extern */
M2C_UNK setSinglePlayerDefaults();                            /* extern */
M2C_UNK initWadDirectory();                            /* extern */
M2C_UNK initZoneHeaps();                            /* extern */
M2C_UNK initRenderState();                            /* extern */
M2C_UNK buildPaletteTexBank();                            /* extern */
M2C_UNK loadSequenceScript();                            /* extern */
extern s32 sfxLevel;
extern s32 musicVolumeLevel;
extern s16 gameState;
extern s16 deathmatchMonsters;
extern s16 deathmatchRespawn;
extern s16 D_8013E244;
extern s16 attractPending;
extern s32 D_8013E248;
extern s32 D_8013E24C;
extern s32 D_8013E250;
extern s32 eventQueueTail;
extern s32 eventQueueHead;
extern s32 lastTicTime;
extern s16 D_8014A60A;
extern s32 viewportLayout;
extern M2C_UNK D_803D0D10;

/* One-time startup before the main loop: resets the game-mode and option globals to their defaults, sets up the palette, fire thread and sequence script, then leaves the game in the demo/title state. */ void gameStartupInit(void) {
    D_8013E24C = 1;
    D_8013E248 = 2;
    D_8013E250 = 0xB;
    eventQueueTail = eventQueueHead = 0;
    sfxLevel = 0xF;
    musicVolumeLevel = 0xD;
    D_8014A60A = 1;
    deathmatchMonsters = 0;
    deathmatchRespawn = 0;
    D_8013E244 = 0;
    attractPending = 0;
    gameState = 3;
    initZoneHeaps();
    initRenderState();
    initWadDirectory();
    titleAnimInit();
    loadFontLumps();
    buildPaletteTexBank();
    showNoControllerScreen();
    startFireThread();
    viewportLayout = 1;
    gfxBeginFrameForLayout();
    gfxSubmitFrameAndSwapPalette();
    applySettingLevels();
    playIntroSequence();
    loadIntermissionLump((s32) &D_803D0D10);
    loadSequenceScript();
    setSinglePlayerDefaults();
    gfxBeginFrameForLayout();
    lastTicTime = getTicTime();
    initPaletteDefaults();
    restartAttractMode();
    applySettingLevels();
}


