#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 finaleTimer, finaleStage, finaleStageTics, D_8013DA54, finaleText, finaleText2, finaleText3, finaleMusicLump;
extern s16 gameState;
s32 stringLength(s32);
s32 getLumpNumForName(char *);
void runCreditsScroll(void);
void startFinale(void);

/* Advances the end-of-game finale one tick: when a stage's tic count runs out, it moves to the next stage, switching the story text and music, and runs the credits at the last stage. */ void updateFinale(void) {
    finaleTimer++;
    if (finaleStage < 6 && finaleTimer >= finaleStageTics) {
        finaleTimer = 0;
        finaleStage++;
        switch (finaleStage) {
        case 1:
            finaleStageTics = stringLength(finaleText) * 3 + 0xFA;
            break;
        case 2:
            finaleText = finaleText2;
            finaleStageTics = stringLength(finaleText) * 3 + 0xFA;
            finaleMusicLump = getLumpNumForName("FINALE2");
            break;
        case 3:
            finaleMusicLump = getLumpNumForName("FINALE3");
            finaleStageTics = 0x12C;
            break;
        case 4:
            finaleStageTics = 0x2EE;
            finaleText = finaleText3;
            break;
        case 5:
            D_8013DA54++;
            runCreditsScroll();
            if (gameState == 2) {
                startFinale();
                D_8013DA54++;
            }
            break;
        }
    }
}

