#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u32 file_size, game_code; u16 company_code; char ext_name[4]; char game_name[16]; } PfsSt;
typedef struct { u8 b[0x68]; } PfsT;
typedef struct { s32 unk0, unk4, pad8[13], unk3C[4], unk4C[4], unk5C[4]; PfsT pfs[4]; PfsSt state[256]; char names[256][17]; u8 types[256]; } pak_t;
extern s32 pakSelectedPort;
extern pak_t *pakInfo;
extern s32 pakPortReady[], saveLoadStep, loadGameTimer, D_8014A668, D_8014A66C, nameEntrySlot, nameEntryCursor, nameEntryLen, D_8014A600, D_8014A604, pakSlotFile[];
extern u8 nameEntryChars[], nameEntryBuf[], *D_8014A670;
extern u32 hexenNoteGameCode;
extern u16 pakCompanyCode;
extern u8 noteExtBuf[], hexenNoteName[];
extern char D_8013C368[], D_8013C374[], D_8013C388[], D_8013C38C[], D_8013C390[], D_8013C3A8[], D_8013C3C0[], D_8013C3CC[], D_8013C3E4[], D_8013C3F8[], D_8013C400[];
void drawYellowMenuSubText(char *, s32, s32);
void drawMenuSubText(void *, s32, s32);
s32 menuTextWidth(void *);
void func_80119880(s32, s32, void *);
void *cacheLump(char *, s32);
/* Draws the controller pak status line for the selected file slot (empty, damaged, unavailable, or the game's own save), updating the selection in pakSlotFile. */ /* Draws the controller pak status line for the selected file slot (empty, damaged, unavailable, or the game's own save), updating the selection in pakSlotFile. */ void pakDrawSlotStatus(s32 *pos) {
    s32 j, i;
    s32 x, y;
    s32 used, max;
    s16 isFull;
    u8 buf[2];
    s32 pad;
    s32 gfxLump;
    gfxLump = getLumpNumForName(D_8013C368);
    x = pos[0];
    y = pos[1];
    isFull = 0;
    buf[1] = 0;
    if (pakSelectedPort >= 0) {
        if (pakInfo->unk4 != pakInfo->unk4C[pakSelectedPort]) {
            loadGameTimer = 400;
            return;
        }
        used = pakInfo->unk4C[pakSelectedPort];
        max = pakInfo->unk3C[pakSelectedPort];
        if (pakInfo->unk5C[pakSelectedPort] >= D_8014A668) isFull = 1;
    } else {
        max = 0;
        used = 0;
    }
    noteExtBuf[0] = 0;
    func_80119880(x, y, cacheLumpNum(gfxLump, 0x62));
    func_80119880(x + 63, y, cacheLumpNum(gfxLump + 1, 0x62));
    func_80119880(x + 126, y, cacheLumpNum(gfxLump + 2, 0x62));
    j = -1;
    if (pakSelectedPort >= 0 && pakPortReady[pakSelectedPort] && saveLoadStep > 0) {
        drawYellowMenuSubText(D_8013C374, x + 5, y + 5);
        pakSlotFile[0] = -1;
        j = 0;
    } else if (!nameEntrySlot) {
        j = menuTextWidth(nameEntryBuf);
        drawMenuSubText(nameEntryBuf, x + 5, y + 5);
        buf[0] = ' ';
        if (pakSlotFile[0] == -2) used++;
        if (!((D_8014A600 / 5) & 1)) {
            switch (nameEntryChars[nameEntryCursor]) {
            case 0xFF:
                drawYellowMenuSubText(D_8013C388, x + j + 5, y + 5);
                break;
            case 0xFE:
                drawYellowMenuSubText(D_8013C38C, x + j + 5, y + 5);
                break;
            case ' ':
            default:
                buf[0] = nameEntryChars[nameEntryCursor];
                break;
            }
        }
        drawMenuSubText(buf, x + j + 5, y + 5);
        j = 0;
    }
    if (pakSelectedPort >= 0 && j != 0) {
        for (i = 0; i < pakInfo->unk3C[pakSelectedPort]; i++) {
            if (pakInfo->state[i].game_code != hexenNoteGameCode || pakInfo->state[i].company_code != pakCompanyCode) continue;
            {
                for (j = 0; j < 4; j++) {
                    if (pakInfo->state[i].ext_name[j] != noteExtBuf[j]) {
                        j = -1;
                        break;
                    }
                }
                if (j != -1) {
                    for (j = 0; j < 16; j++) {
                        if (pakInfo->state[i].game_name[j] != hexenNoteName[j]) {
                            j = -1;
                            break;
                        }
                    }
                    if (j != -1) {
                        if (pakInfo->types[i] != 'B') {
                            drawYellowMenuSubText(D_8013C390, x + 5, y + 5);
                            if (!D_8014A668) {
                                pakSlotFile[0] = -1;
                                break;
                            }
                        } else {
                            drawMenuSubText(pakInfo->names[i], x + 5, y + 5);
                        }
                        if (isFull || pakInfo->unk5C[pakSelectedPort] + pakInfo->state[i].file_size >= D_8014A668) pakSlotFile[0] = i;
                        else pakSlotFile[0] = -1;
                        break;
                    }
                }
            }
        }
    }
    if (j == -1) {
        if (max) {
            if (used >= max) {
                drawMenuSubText(D_8013C3A8, x + 5, y + 5);
                pakSlotFile[0] = -1;
            } else {
                if (isFull) drawMenuSubText(D_8013C3C0, x + 5, y + 5);
                else drawMenuSubText(D_8013C3CC, x + 5, y + 5);
                pakSlotFile[0] = isFull ? -2 : -1;
            }
        } else {
            drawMenuSubText(D_8013C3E4, x + 5, y + 5);
            pakSlotFile[0] = -1;
        }
    }
    if (saveLoadStep > 0) func_80119880(x + 195, y + 1, cacheLump(pakSlotFile[0] == -1 ? D_8013C3F8 : D_8013C400, 0x62));
}

