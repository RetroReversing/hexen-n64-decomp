#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u32 file_size; u32 game_code; u16 company_code; char ext_name[4]; char game_name[16]; } hx_state_t;
typedef struct { u8 b[0x68]; } hx_pfs_t;
extern s32 saveLoadStep, loadGameTimer, D_8014A668, pakSelectedPort, nameEntrySlot;
extern s32 pakSlotFile[];
extern s32 D_80083700[];
extern u8 *pakInfo;
extern char *loadGameTitle;
extern u8 pakSlotStatusDef[];
extern char sEmptyLoadGameTitle[], D_8013C4FC[], D_8013C508[], D_8013C520[], D_8013C540[], sBlankLoadGameTitle[], D_8013C550[], D_8013C55C[];
void pakAllocWorkArea(void);
void pakResetNameEntry(void);
void drawMenuHeader(char *, s32);
void drawCenteredYellowMsg(char *, s32);
void drawControllerPakStatus(s32);
void pakDrawSlotStatus(u8 *);
s32 getLumpNumForName(char *);
void *cacheLumpNum(s32, s32);
void func_80119880(s32, s32, void *);
s32 pakFindFile(u8 *, u16, u32, u8 *, u8 *, s32 *);
s32 func_800574C0(u8 *, s32, u8, s32, s32, u8 *);
u8 *zMalloc(s32, s32, void *);
void zoneFree(u8 *);
void showHudMessage(char *, s32, s32);
void loadHubWithIcon(u8 *);

/* Load-game menu state machine, stepped once a frame. State 0 sets up the screen, -1 shows the
 * controller pak slots, -2/-3 draw the background, and -4 reads the chosen save file, checks
 * its checksum and hands it to the loader, or drops back to state 0 on error. */
void updateLoadGameState(void) {
    s32 i;
    s32 err;
    s32 fileNo;
    u8 *buf;
    hx_state_t saveHeader;
    u16 sum;

    switch (saveLoadStep) {
    case 0:
        pakAllocWorkArea();
        pakResetNameEntry();
        loadGameTimer = 400;
        saveLoadStep--;
        D_8014A668 = 0;
        loadGameTitle = sEmptyLoadGameTitle;
    case -1:
        drawMenuHeader(D_8013C4FC, 16);
        if (pakSelectedPort >= 0 && D_80083700[pakSelectedPort]) {
            drawCenteredYellowMsg(D_8013C508, 130);
            drawCenteredYellowMsg(D_8013C520, 140);
        }
        drawControllerPakStatus(32);
        loadGameTimer = 0;
        loadGameTitle = D_8013C540;
        pakDrawSlotStatus(pakSlotStatusDef);
        break;
    case -2:
    case -3:
        loadGameTimer = 400;
        loadGameTitle = sBlankLoadGameTitle;
        func_80119880(100, 68, cacheLumpNum(getLumpNumForName(D_8013C550), 0x62));
        saveLoadStep--;
        break;
    case -4:
        saveHeader = ((hx_state_t *) (pakInfo + 0x20C))[pakSlotFile[nameEntrySlot]];
        err = pakFindFile((u8 *) &((hx_pfs_t *) pakInfo)[pakSelectedPort] + 0x6C, saveHeader.company_code, saveHeader.game_code,
                            (u8 *) saveHeader.game_name, (u8 *) saveHeader.ext_name, &fileNo);
        buf = 0;
        if (!err) {
            buf = zMalloc(saveHeader.file_size, 1, 0);
            for (i = 0; i < saveHeader.file_size; i += 0x100) {
                err = func_800574C0((u8 *) &((hx_pfs_t *) pakInfo)[pakSelectedPort] + 0x6C, fileNo, 0, i, 0x100, buf + i);
            }
            for (i = 20, sum = 0; i < saveHeader.file_size; i++) {
                sum += buf[i];
            }
            if ((sum & 0xFF) != buf[0x12] || (sum >> 8) != buf[0x13]) {
                showHudMessage(D_8013C55C, 0x88, 0x96);
                err++;
            }
            if (!err) {
                loadHubWithIcon(buf);
                zoneFree(buf);
            }
        }
        if (err) {
            saveLoadStep = 0;
            if (buf) {
                zoneFree(buf);
            }
        }
        break;
    }
}

