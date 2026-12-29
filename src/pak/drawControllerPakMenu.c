#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u32 file_size, game_code; u16 company_code; char ext_name[4]; char game_name[16]; } PfsSt;
typedef struct { u8 b[0x68]; } PfsT;
typedef struct { s32 unk0, unk4, pad8[13], unk3C[4], unk4C[4], unk5C[4]; PfsT pfs[4]; PfsSt state[256]; char names[256][17]; u8 types[256]; } pak_t;
extern s32 pakSelectedPort;
extern pak_t *pakInfo;
extern s32 pakPortReady[], saveLoadStep, loadGameTimer, D_8014A668, D_8014A66C, nameEntrySlot, nameEntryCursor, nameEntryLen, D_8014A600, D_8014A604, pakSlotFile[];
void drawCenteredMsg(char *, s32);
void drawCenteredYellowMsg(char *, s32);
int func_80055564(char *, const char *, ...);
extern s16 D_8014A650, messageConfirmed;
extern s32 messageActive;
void pakAllocWorkArea(void);
void pakDeleteCurrentFile(void);
void drawControllerPakStatus(s32);
void drawPakNoteText(s32, s32, s32, void *, s32, s16);
s32 isHexenNote(void *, void *);
extern char D_8013C014[], D_8013C028[], D_8013C038[], D_8013C04C[], D_8013C060[], D_8013C078[], D_8013C090[], D_8013C0B0[], D_8013C0CC[], sFmtQuotedString[], D_8013C0D8[], D_8013C0F0[];
/* Draws the controller pak screen for the current pak: its status line, a list of up to ten saved notes with their names, extensions and sizes, and the note-used summary. */ void drawControllerPakMenu(void) {
    s32 i, j;
    s32 rowY;
    char buf[32];
    s32 pad1, pad2;
    if (!D_8014A650) {
        D_8014A650 = 1;
        pakAllocWorkArea();
    }
    if (messageConfirmed) {
        messageConfirmed = 0;
        pakDeleteCurrentFile();
    }
    drawControllerPakStatus(10);
    if (pakSelectedPort >= 0) {
        if (!pakInfo->unk4C[pakSelectedPort]) drawCenteredMsg(D_8013C014, 0x50);
        if (!messageActive && !pakPortReady[pakSelectedPort]) {
            switch (pakInfo->unk5C[pakSelectedPort] >> 8) {
            case 0:
                func_80055564(buf, D_8013C028, pakInfo->unk5C[pakSelectedPort] >> 8);
                break;
            case 1:
                func_80055564(buf, D_8013C038, pakInfo->unk5C[pakSelectedPort] >> 8);
                break;
            default:
                func_80055564(buf, D_8013C04C, pakInfo->unk5C[pakSelectedPort] >> 8);
                break;
            }
            drawCenteredMsg(buf, 0xA2);
            func_80055564(buf, D_8013C060, pakInfo->unk4C[pakSelectedPort], pakInfo->unk3C[pakSelectedPort]);
            drawCenteredMsg(buf, 0xAC);
        } else if (pakPortReady[pakSelectedPort]) {
            drawCenteredYellowMsg(D_8013C078, 0x98);
            drawCenteredYellowMsg(D_8013C090, 0xA2);
            drawCenteredYellowMsg(D_8013C0B0, 0xAC);
        }
        j = 0;
        for (i = ((&pakInfo->pad8[5])[pakSelectedPort]); i < pakInfo->unk4; i++) {
            if (pakInfo->state[i].file_size) {
                rowY = 42 + j * 10;
                func_80055564(buf, D_8013C0CC, i + 1);
                drawPakNoteText(i, 0x28, rowY, buf, 2, 0);
                if (i == ((&pakInfo->pad8[9])[pakSelectedPort]) && !messageActive && !pakPortReady[pakSelectedPort]) {
                    if (isHexenNote(pakInfo->state[i].game_name, pakInfo->state[i].ext_name)) {
                        func_80055564(buf, sFmtQuotedString, pakInfo->names[i]);
                        drawCenteredMsg(buf, 0x98);
                    } else {
                        drawCenteredMsg(D_8013C0D8, 0x98);
                    }
                }
                drawPakNoteText(i, 0x3C, rowY, pakInfo->state[i].game_name, 16, 1);
                drawPakNoteText(i, 0xC3, rowY, pakInfo->state[i].ext_name, 1, 1);
                func_80055564(buf, D_8013C0F0, pakInfo->state[i].file_size >> 8);
                drawPakNoteText(i, 0xF0, rowY, buf, 4, 0);
                j++;
                if (j >= 10) break;
            }
        }
    }
}

