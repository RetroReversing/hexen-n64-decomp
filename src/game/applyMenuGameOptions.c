#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s16 deathmatchMonsters;
extern s16 optDeathmatch, optPanel, optMonsters, optRespawn, D_80149000, deathmatchRespawn;
extern s16 playerInGame[4];
extern s16 deathmatch, netgame;
extern s16 D_8013E240;
extern s16 playerOnGround, deathmatch, demoplayback;
extern s16 automapOn[4];
extern s32 viewportLayout;
extern s32 menuPlayerCount;
extern s16 optDeathmatch, optPanel, optMonsters, optRespawn, D_80149000, D_8013E242;
/* Applies the menu choices: marks the first playerCount players as in the game, then sets netgame and deathmatch flags (multiplayer options when two or more players, single-player defaults otherwise). */
void applyMenuGameOptions(void) {
    s32 playerNum, playerCount, negPlayerNum;
    playerCount = menuPlayerCount;
    viewportLayout = playerCount;
    for (playerNum = 0; playerNum < 4; playerNum++) {
        automapOn[playerNum] = 0;
        negPlayerNum = -playerNum;
        if (playerCount + negPlayerNum > 0) playerInGame[playerNum] = 1;
        else playerInGame[playerNum] = 0;
    }
    deathmatchMonsters = 0;
    deathmatchRespawn = 0;
    if (viewportLayout >= 2) {
        netgame = 1;
        D_80149000 = 0;
        deathmatch = optDeathmatch;
        if (deathmatch) {
            deathmatchMonsters = optMonsters;
            deathmatchRespawn = optRespawn;
        }
    } else {
        netgame = 0;
        D_80149000 = optPanel;
        deathmatch = 0;
    }
}
