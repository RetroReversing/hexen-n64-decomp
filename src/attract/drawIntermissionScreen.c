#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } cmd2_t;
extern cmd2_t *gDisplayListPos;
extern s32 finaleStage, finaleTimer, finaleMusicLump, D_8013DA50, finaleText;
extern s16 netgame, playerClassMap;
s32 getLumpNumForName(char *);
void *cacheLumpNum(s32, s32);
void audioSetMusicState(s32);
void crossfadeFrames(s32, s32, s32, s32, s32, s32);
void loadIntermissionLump(char *);
void gfxFlushTriBatches(void);
void drawPatchAt(s32, s32, void *);
void drawFontText(s32, s32, s32, s32);
#define GW(a, b) { cmd2_t *_g = gDisplayListPos++; _g->w0 = (a); _g->w1 = (b); }

/* Draws the intermission screen: loads the background lump for the current map set when it changes, draws it, then the mode graphic on top. */ void drawIntermissionScreen(void) {
    s32 count;
    s32 x;

    x = 0;
    count = 0;

    if (finaleStage >= 3) {
        if (netgame) {
            x = 20;
            count = getLumpNumForName("chessall");
        } else if (playerClassMap) {
            x = 60;
            count = getLumpNumForName("chessc");
            count = playerClassMap + count - 1;
        }
    }
    if (finaleMusicLump != D_8013DA50) {
        D_8013DA50 = finaleMusicLump;
        audioSetMusicState(8);
        crossfadeFrames(finaleMusicLump, 0, 0, count, x, 0);
        switch (finaleStage) {
        case 0:
            loadIntermissionLump("hall");
            break;
        case 2:
            loadIntermissionLump("orb");
            break;
        case 3:
            loadIntermissionLump("chess");
            break;
        }
    }
    gfxFlushTriBatches();
    GW(0xBA000C02, 0);
    drawPatchAt(0, 0, cacheLumpNum(finaleMusicLump, 0x62));
    if (count) {
        drawPatchAt(x, 0, cacheLumpNum(count, 0x62));
    }
    gfxFlushTriBatches();
    GW(0xBA000C02, 0x2000);
    if (finaleStage > 0 && finaleStage < 6 && finaleStage != 3) {
        count = (finaleTimer - 10) / 3;
        if (count >= 0) {
            drawFontText(finaleText, count, 20, finaleStage >= 4 ? 175 : 25);
        }
    }
}

