#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad[0xD6]; s16 pieces; } hx_cp_t;
typedef struct { s32 p1; s32 p2; s32 p3; } hx_px_t;
extern s32 consolePlayerNum;
extern hx_cp_t *statusPlayer;
extern s16 D_801490A0;
extern s16 D_801490A2;
extern s16 D_801490A4;
extern s16 D_801490A6;
extern s16 D_801490A8;
extern s32 statusBarYOffset;
extern s16 playerClassMap[];
extern hx_px_t puzzlePieceScreenPos[];
void func_80119880(s32, s32, s32);
s32 cacheLumpNum(s32, s32);

/* Draws the puzzle piece icons for the console player's status bar: all seven pieces show one full icon, otherwise each held piece is drawn in its own slot. */ void drawPuzzlePieces(void) {
    if (statusPlayer->pieces == 7) {
        func_80119880(0xBE, statusBarYOffset + 0xC0, cacheLumpNum(playerClassMap[consolePlayerNum] + D_801490A2, 0x62));
        return;
    }
    func_80119880(0xBE, statusBarYOffset + 0xC0, cacheLumpNum(playerClassMap[consolePlayerNum] + D_801490A0, 0x62));
    if (statusPlayer->pieces & 1) {
        func_80119880(puzzlePieceScreenPos[playerClassMap[consolePlayerNum]].p1, statusBarYOffset + 0xC0, cacheLumpNum(playerClassMap[consolePlayerNum] + D_801490A4, 0x62));
    }
    if (statusPlayer->pieces & 2) {
        func_80119880(puzzlePieceScreenPos[playerClassMap[consolePlayerNum]].p2, statusBarYOffset + 0xC0, cacheLumpNum(playerClassMap[consolePlayerNum] + D_801490A6, 0x62));
    }
    if (statusPlayer->pieces & 4) {
        func_80119880(puzzlePieceScreenPos[playerClassMap[consolePlayerNum]].p3, statusBarYOffset + 0xC0, cacheLumpNum(playerClassMap[consolePlayerNum] + D_801490A8, 0x62));
    }
}

