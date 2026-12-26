#include "common.h"

extern s32 menuPickTotal;
extern s16 optDeathmatch;
extern s16 D_80136E94;
extern s16 D_80136E98;
extern s16 statusBarOn;
extern s16 D_80136EA0;
extern s16 optMonsters;
extern s16 optRespawn;
extern s32 optLevelWarp;
extern s32 optTimeLimit;
extern s16 D_8014A60A;
extern s32 settingLevel;
extern s32 sfxLevel;
extern s32 timeLimitTics;
extern s32 D_8013E100;
extern s32 menuOneOrTwoChoice[];
extern s32 D_80131738[];
extern s32 prevMap;
extern s32 gameSkill;
extern u8 acsWorldVars[];
extern u8 acsDeferredScripts[];
extern s32 savedSizes[];
extern u8 *saveCursor;
s32 func_800DC978(void *, void *, s32);
void saveHubPlayers(void);
/* Writes the fixed hub-save header (map, skill, saved block sizes, options) into buf and returns its length. */ s32 writeHubHeader(u8 *buf) {
    s32 slot;

    buf[0] = prevMap;
    buf[1] = gameSkill;
    func_800DC978(buf + 4, acsWorldVars, 0x100);
    func_800DC978(buf + 0x104, acsDeferredScripts, 0xFC);
    for (slot = 0; slot < 50; slot++) {
        ((s16 *) (buf + 0x200))[slot] = savedSizes[slot];
    }
    buf[0x264] = menuPickTotal;
    buf[0x265] = optDeathmatch;
    buf[0x266] = D_80136E94;
    buf[0x267] = D_80136E98;
    buf[0x268] = statusBarOn;
    buf[0x269] = D_80136EA0;
    buf[0x26A] = optMonsters;
    buf[0x26B] = optRespawn;
    buf[0x26C] = optLevelWarp;
    buf[0x26D] = optTimeLimit;
    for (slot = 0; slot < 4; slot++) {
        buf[0x26E + slot] = menuOneOrTwoChoice[slot];
        buf[0x272 + slot] = D_80131738[slot];
    }
    buf[0x276] = D_8014A60A;
    buf[0x277] = settingLevel;
    buf[0x278] = sfxLevel;
    *(s32 *) (buf + 0x27C) = timeLimitTics;
    buf[0x280] = D_8013E100;
    saveCursor = buf + 0x284;
    saveHubPlayers();
    return saveCursor - buf;
}
