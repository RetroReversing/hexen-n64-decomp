#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void stopAllSequences(void);
void clearMemory(void *, s32, s32);
void setupLevel(s32, s32, s32, s32);
extern s16 gameAction;
extern s16 gameState;
extern s32 gameSkill;
extern s32 episodeNum;
extern s32 prevMap;
extern s16 paused;
extern s16 playerInGame[];
typedef struct { s32 mo; s16 playerstate; u8 pad[0xD8 - 6]; s32 frags[4]; u8 pad2[0x19C - 0xE8]; } R19C;
extern R19C players[];
extern u8 keyDown[];

/* Restarts the current level, for a death restart or a new game: sets the game state, moves players in game back to reborn and clears their frags, reloads the level with setupLevel, then resets the input keys and pause flag. */ void restartLevel(void) {
    s32 i;

    gameState = 0;
    for (i = 0; i < 4; i++) {
        if (playerInGame[i] != 0 && players[i].playerstate == 1) {
            players[i].playerstate = 2;
        }
        clearMemory(players[i].frags, 0, 0x10);
    }
    stopAllSequences();
    setupLevel(episodeNum, prevMap, 0, gameSkill);
    gameAction = 0;
    clearMemory(keyDown, 0, 0xC0);
    paused = 0;
}

