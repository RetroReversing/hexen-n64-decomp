#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuPlayerCount;
extern s16 optDeathmatch;
extern s16 optPanel;
extern s16 optSaveSizeFlag;
extern s16 statusBarOn;
extern s16 optZoom;
extern s16 optMonsters;
extern s16 optRespawn;
extern s32 optLevelWarp;
extern s32 optTimeLimit;
extern s16 D_8014A60A;
extern s32 musicVolumeLevel;
extern s32 sfxLevel;
extern s32 timeLimitTics;
extern s32 D_8013E100;
extern s32 playerMoveMode[];
extern s32 playerAutoCenter[];
extern s32 prevMap;
extern s32 gameSkill;
extern u8 acsWorldVars[];
extern u8 acsDeferredScripts[];
extern s32 savedSizes[];
extern u8 *saveCursor;
s32 func_800DC978(void *, void *, s32);
void restoreHubPlayers(void);
void applySettingLevels(void);
void applyMenuGameOptions(void);
/* Reads the saved hub header from a save buffer: map, skill, the two 256/252-byte blocks, per-player arrays and game options, then restores the saved state and returns the bytes consumed. */ s32 readHubStateHeader(u8 *saveBuf) {
    s32 i;

    prevMap = saveBuf[0];
    gameSkill = saveBuf[1];
    func_800DC978(acsWorldVars, saveBuf + 4, 0x100);
    func_800DC978(acsDeferredScripts, saveBuf + 0x104, 0xFC);
    for (i = 0; i < 50; i++) {
        savedSizes[i] = ((s16 *) (saveBuf + 0x200))[i];
    }
    menuPlayerCount = saveBuf[0x264];
    optDeathmatch = saveBuf[0x265];
    optPanel = saveBuf[0x266];
    optSaveSizeFlag = saveBuf[0x267];
    statusBarOn = saveBuf[0x268];
    optZoom = saveBuf[0x269];
    optMonsters = saveBuf[0x26A];
    optRespawn = saveBuf[0x26B];
    optLevelWarp = saveBuf[0x26C];
    optTimeLimit = saveBuf[0x26D] / 1800;
    for (i = 0; i < 4; i++) {
        playerMoveMode[i] = saveBuf[0x26E + i];
        playerAutoCenter[i] = saveBuf[0x272 + i];
    }
    D_8014A60A = saveBuf[0x276];
    musicVolumeLevel = saveBuf[0x277];
    sfxLevel = saveBuf[0x278];
    timeLimitTics = *(s32 *) (saveBuf + 0x27C);
    D_8013E100 = saveBuf[0x280];
    applySettingLevels();
    applyMenuGameOptions();
    saveCursor = saveBuf + 0x284;
    restoreHubPlayers();
    return saveCursor - saveBuf;
}

