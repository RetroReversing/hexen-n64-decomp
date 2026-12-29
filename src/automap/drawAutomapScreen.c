#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } cmd2_t;
extern cmd2_t *gDisplayListPos;
extern s32 consolePlayerNum, consolePlayer, gfxFrameActive, cheating, viewportLayout, prevMap, statusBarYOffset;
void setAutomapGfxState(void), gfxFlushTriBatches(void), submitGfxTask(void), automapAddLines(void), drawAutomapPlayers(void), gfxSubmitFrame(void), drawAutomapTime(void), drawStatusBar(void);
void drawViewportBorders(s32), drawAutopagePatches(s32), gfxBeginFrame(s32), drawAutomapThings(s32, s32);
char *getMapTitle(s32);
void drawMenuSubText(char *, s32, s32);
#define GW(a, b) { cmd2_t *_g = gDisplayListPos++; _g->w0 = (a); _g->w1 = (b); }

/* Draws the automap screen: map lines, player markers, map name, level time and status bar. */ void drawAutomapScreen(void) {
    consolePlayer = consolePlayerNum;
    setAutomapGfxState();
    drawViewportBorders(consolePlayer);
    drawAutopagePatches(0);
    gfxFrameActive = 0;
    gfxFlushTriBatches();
    submitGfxTask();
    gfxBeginFrame(3);
    setAutomapGfxState();
    drawViewportBorders(consolePlayer);
    GW(0xB7000000, 4);
    GW(0xB900031D, 0x0C1841C8);
    GW(0xFC1219FF, 0xFFFFFE38);
    GW(0xBA001402, 0x100000);
    automapAddLines();
    GW(0xFCFFFFFF, 0xFFFE793C);
    GW(0xB900031D, 0x0F0A4000);
    GW(0xBA001402, 0);
    drawAutomapPlayers();
    if (cheating == 2) {
        drawAutomapThings(0, 1);
    }
    gfxSubmitFrame();
    gfxBeginFrame(3);
    setAutomapGfxState();
    drawViewportBorders(consolePlayer);
    GW(0xFCFFFFFF, 0xFFFCF279);
    GW(0xB900031D, 0x0F0A7008);
    if (viewportLayout < 2) {
        drawAutomapTime();
    }
    drawStatusBar();
    if (viewportLayout < 3) {
        drawMenuSubText(getMapTitle(prevMap), 30, statusBarYOffset + 0xB2);
    }
}

