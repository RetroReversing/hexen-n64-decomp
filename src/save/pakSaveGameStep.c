#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void clearMemory(void *, s32, s32);
typedef struct { u32 file_size, game_code; u16 company_code; char ext_name[4]; char game_name[16]; } PfsSt;
typedef struct { u8 b[0x68]; } PfsT;
typedef struct { s32 unk0, unk4, pad8[13], unk3C[4], unk4C[4], unk5C[4]; PfsT pfs[4]; PfsSt state[256]; char names[256][17]; u8 types[256]; } pak_t;
extern s32 pakSelectedPort;
extern pak_t *pakInfo;
extern s32 pakPortReady[], saveLoadStep, loadGameTimer, D_8014A668, D_8014A66C, nameEntrySlot, nameEntryCursor, nameEntryLen, D_8014A600, D_8014A604, pakSlotFile[];
extern u8 nameEntryChars[], nameEntryBuf[], *D_8014A670;
extern u32 hexenNoteGameCode;
extern u16 pakCompanyCode;
extern u8 pakNoteExt[], hexenNoteName[];
void func_80119880(s32, s32, void *);
typedef struct { u8 b[4]; s16 unk4, unk6; u8 pad[8]; } padin_t;
extern padin_t keyDown[];
extern s32 menuPlayerNum, skipFrameSwapFlag, intermissionLoaded, pakSaveSlotStatusDef[];
extern s16 optSaveSizeFlag;
extern u8 lzhufInputChunk[];
extern char D_8013C43C[], D_8013C448[], D_8013C460[], D_8013C480[], D_8013C490[], D_8013C4A4[], D_8013C4B0[], D_8013C4C0[], D_8013C4DC[], D_8013C4E8[];
void pakAllocWorkArea(void);
void pakSetTextBase(void);
void drawPakSaveMessages(void);
void pakSetNextLabel(void);
void gfxFlushTriBatches(void);
void gfxSubmitFrameAndSwapPalette(void);
void waitGfxTaskDone(void);
s32 packHubState(u8 **);
void gfxBeginFrameForLayout(void);
void resetTriBatches(void);
void renderViewportLayout(void);
void dlLoadTintPalette(void);
void setAutomapGfxState(void);
void drawMenuHeader(char *, s32);
void drawCenteredYellowMsg(char *, s32);
int func_80055564(char *, const char *, ...);
void drawCenteredMsg(char *, s32);
void drawControllerPakStatus(s32);
void pakDrawSlotStatus(s32 *);
void audioSetMusicState(s32);
s32 func_80057DA0(PfsT *, s32, void *);
void pakDeleteFile(void *);
s32 pakAllocateFile(PfsT *, u16, u32, u8 *, u8 *, s32, s32 *);
s32 func_800574C0(PfsT *, s32, u8, s32, s32, u8 *);
void closeMenu(void);
void drawCenteredMenuText(char *, s32);
void showHudMessage(char *, s32, s32);
/* Runs one step of the controller pak game-save state machine: allocates a note on the pak, copies the save data into it and reports progress. */ void pakSaveGameStep(void) {
    s32 i;
    s32 dir;
    s32 err;
    s32 file_no;
    char buf[256];
    u8 st[32];
    switch (saveLoadStep) {
    case 0:
        pakAllocWorkArea();
        D_8014A600 = 0;
        D_8014A604 = 3;
        pakSetTextBase();
    case 1:
        loadGameTimer = 400;
        if (D_8014A670) {
            saveLoadStep = 3;
            break;
        }
        drawPakSaveMessages();
        saveLoadStep++;
        break;
    case 2:
        if (D_8014A670) {
            zoneFree(D_8014A670);
            D_8014A670 = 0;
        }
        drawPakSaveMessages();
        gfxFlushTriBatches();
        gfxSubmitFrameAndSwapPalette();
        waitGfxTaskDone();
        D_8014A668 = D_8014A66C = packHubState(&D_8014A670);
        if (optSaveSizeFlag && D_8014A66C < 0x5A00) D_8014A668 = 0x5A00;
        saveLoadStep++;
        pakSetNextLabel();
        gfxBeginFrameForLayout();
        resetTriBatches();
        skipFrameSwapFlag = 1;
        renderViewportLayout();
        dlLoadTintPalette();
        setAutomapGfxState();
        drawPakSaveMessages();
    case 3:
        pakSetNextLabel();
        if (pakSelectedPort < 0) nameEntrySlot = -1;
        D_8014A600++;
        err = D_8014A668;
        err = err >> 8;
        drawMenuHeader(D_8013C43C, 0x10);
        if (pakSelectedPort >= 0 && pakPortReady[pakSelectedPort]) {
            drawCenteredYellowMsg(D_8013C448, 0x82);
            drawCenteredYellowMsg(D_8013C460, 0x8C);
        } else {
            if (err == 1) func_80055564(buf, D_8013C480);
            else func_80055564(buf, D_8013C490, err);
            drawCenteredMsg(buf, 0x82);
        }
        drawControllerPakStatus(0x20);
        loadGameTimer = 0;
        pakDrawSlotStatus(pakSaveSlotStatusDef);
        dir = 0;
        if (keyDown[menuPlayerNum * 3].unk6) dir = -1;
        if (keyDown[menuPlayerNum * 3].unk4) dir = 1;
        if (dir) {
            if (D_8014A604 == (D_8014A600 & 3)) {
                if (D_8014A604 >= 2) D_8014A604--;
                do {
                    nameEntryCursor += dir;
                    if (nameEntryCursor == 39) nameEntryCursor = 0;
                    if (nameEntryCursor == -1) nameEntryCursor = 38;
                } while (nameEntryLen == 16 && nameEntryChars[nameEntryCursor] < 0xFE);
                D_8014A600 = 0;
            }
        }
        break;
    case 4:
    case 5:
        loadGameTimer = 400;
        pakSetTextBase();
        func_80119880(100, 68, cacheLumpNum(getLumpNumForName(D_8013C4A4), 0x62));
        saveLoadStep++;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        audioSetMusicState(10);
        intermissionLoaded = 0;
        if (pakSlotFile[nameEntrySlot] >= 0 && !func_80057DA0(&pakInfo->pfs[pakSelectedPort], pakSlotFile[nameEntrySlot], st)) pakDeleteFile(st);
        for (i = 0; i < 16; i++) D_8014A670[i] = nameEntryBuf[i];
        pakNoteExt[0] = 0;
        if (!pakAllocateFile(&pakInfo->pfs[pakSelectedPort], pakCompanyCode, hexenNoteGameCode, hexenNoteName, pakNoteExt, D_8014A668, &file_no)) {
            err = 0;
            for (i = 0; i < D_8014A66C; i += 256) err += func_800574C0(&pakInfo->pfs[pakSelectedPort], file_no, 1, i, 256, D_8014A670 + i);
            clearMemory(lzhufInputChunk, 0, 256);
            for (; i < D_8014A668; i += 256) err += func_800574C0(&pakInfo->pfs[pakSelectedPort], file_no, 1, i, 256, lzhufInputChunk);
            if (!err) {
                D_8014A670[16] = 'B';
                if (!func_800574C0(&pakInfo->pfs[pakSelectedPort], file_no, 1, 0, 256, D_8014A670)) {
                    gfxBeginFrameForLayout();
                    skipFrameSwapFlag = 1;
                    closeMenu();
                    break;
                }
            }
        }
        saveLoadStep++;
        if (saveLoadStep < 10) {
            drawCenteredMenuText(D_8013C4B0, 0x82);
            func_80055564(buf, D_8013C4C0, saveLoadStep - 6);
            drawCenteredMenuText(buf, 0x96);
        }
        func_80119880(100, 68, cacheLumpNum(getLumpNumForName(D_8013C4DC), 0x62));
        break;
    case 10:
        pakSetNextLabel();
        saveLoadStep = 3;
        showHudMessage(D_8013C4E8, 0x8A, 0x96);
        break;
    }
}

