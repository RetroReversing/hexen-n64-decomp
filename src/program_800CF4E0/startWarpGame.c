#include "common.h"

extern s16 deathmatch;
extern s32 optLevelWarp, startSkill;
void gameResetForNewWorld(void);
s32 findMapInfoIndex(s32);
void initNewGame(s32, s32, s32, s32);
/* In deathmatch, starts a new game on the -warp map (optLevelWarp); otherwise starts map 1. The argument is unused. */ void startWarpGame(s32 unusedSkill) {
    s32 startMap = 1;

    gameResetForNewWorld();
    if (deathmatch) {
        startMap = findMapInfoIndex(optLevelWarp);
    }
    initNewGame(startSkill, 1, startMap, 0);
}
