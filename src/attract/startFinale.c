#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void zoneFreeTagsAllZones(s32, s32);
s32 getLumpNumForName(char *);
void clearPlayerMessageTics(void *);
extern s16 automapOn[];
extern char finaleMusicLumpName1[];
extern s32 finaleText1;
extern s32 finaleStage;
extern s32 finaleTimer;
extern s32 finaleStageTics;
extern s32 finaleMusicLump;
extern s32 D_8013DA50;
extern s32 D_8013DA54;
extern s32 finaleText;
extern s16 gameAction;
extern s16 gameState;
extern s32 players;
extern s32 viewportLayout;

/* Starts the finale: clears the automap flags, resets each viewport player's message tics, sets the finale text and timing, and plays the FINALE1 music. */ void startFinale(void) {
    s16 *cursor;
    s16 *tableEnd;
    char *playerData;
    s32 viewNum;

    gameAction = 0;
    gameState = 2;
    tableEnd = (s16 *)&automapOn[4];
    for (cursor = automapOn; ; ) {
        cursor++;
        cursor[-1] = 0;
        if ((u32)cursor >= (u32)tableEnd) break;
    }
    playerData = (char *)&players;
    do { do { do { viewNum = 0; } while (0); } while (0); } while (0);
    if (viewportLayout > 0) {
        do {
            clearPlayerMessageTics(playerData);
            viewNum++;
            playerData += 0x19C;
        } while (viewNum < viewportLayout);
    }
    D_8013DA54 = 0;
    finaleStage = 0;
    finaleTimer = 0;
    finaleText = finaleText1;
    finaleStageTics = 0x46;
    finaleMusicLump = getLumpNumForName(finaleMusicLumpName1);
    D_8013DA50 = 0;
    zoneFreeTagsAllZones(5, 0xFF);
}

