#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 file_size; u32 game_code; u16 company_code; char ext_name[4]; char game_name[16]; } OSPfsState;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct { u16 type; u8 status; u8 errno; } OSContStatus;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { s32 pad[26]; } OSPfs;
s32 osContSetCh(u8);
s32 osContInit(OSMesgQueue *, u8 *, OSContStatus *);
s32 osContStartReadData(OSMesgQueue *);
void osContGetReadData(OSContPad *);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
s32 initPfsPak(OSMesgQueue *, OSPfs *, int);
s32 osPfsNumFiles(OSPfs *, s32 *, s32 *);
s32 osPfsFileState(OSPfs *, s32, OSPfsState *);
s32 osPfsFreeBlocks(OSPfs *, s32 *);
s32 osPfsDeleteFile(OSPfs *, u16, u32, char *, char *);
void osWritebackDCacheAll(void);
void osViSetMode(void *);
void osViSwapBuffer(void *);
void osViBlack(u8);
void func_80064CE0(u16 *buf);
void canvas_puts(char *s, s32 n, u16 fg, u16 bg);
void drawPakFreeBlocks(u16 n);
void drawPakFileRow(s32 col, s32 row, u16 fg, u16 fg2, u16 bg);
extern s32 osTvType;
extern u8 s_09_00_00_00_00_00_32_4e_80068C10[];
extern u8 s_25_00_00_00_00_00_32_4e_800694D0[];
extern u16 pakCursorBlinkColors[];
extern char sPakManagerHeaderText[];
extern char sPakManagerFreeBlocksLabel[];
extern char sPakNoDataEraseMsg[];
extern OSPfsState pakFileInfo[];
extern s32 pakSlotStatus[];
extern u16 *canvasCursor;
#define LOCATE(x, y) (canvasCursor = (u16 *)(0x80300000 + (y) * 1280 + (x) * 2))

/* Controller Pak manager screen: lists the notes on the pak in the first controller port and lets the player delete them. Returns 0 (no pak), 1 (delete failed), 2 (no start press) or 3 (quit). */ s32 pakManagerMenu(OSMesgQueue *contQueue, OSMesgQueue *viQueue) {
    OSMesg msg;
    OSContStatus status[4];
    OSContPad pad[4];
    u8 bits;
    u16 button;
    u16 old;
    u16 hold;
    u16 count;
    u16 color;
    OSPfs pfs;
    s32 fileCount;
    s32 maxFiles;
    s32 freeBlocks;
    s32 i;
    s32 cursor;
    s32 prevState;
    s32 menuState;
    s32 oldCursor;
    s32 blinkTimer;
    s32 j;
    s32 errCode;

    osContSetCh(1);
    osContInit(contQueue, &bits, status);
    if (bits == 0) return 0;
    if (!(status[0].status & 1)) return 0;
    osContStartReadData(contQueue);
    osRecvMesg(contQueue, &msg, 1);
    osContGetReadData(pad);
    if (!(pad[0].button & 0x1000)) return 2;
    if (initPfsPak(contQueue, &pfs, 0) != 0) return 0;
    if (osPfsNumFiles(&pfs, &maxFiles, &fileCount) != 0) return 0;
    for (i = 0; i < 16; i++) {
        pakSlotStatus[i] = osPfsFileState(&pfs, i, pakFileInfo + i);
    }
    if (osPfsFreeBlocks(&pfs, &freeBlocks) != 0) return 0;
    freeBlocks >>= 8;
    func_80064CE0((u16 *)0x80200000);
    errCode = 0;
restart:
    count = 0;
    hold = 0;
    cursor = 16;
    button = 0x400;
    blinkTimer = 0;
    menuState = 0;
    prevState = -1; oldCursor = -1;
    for (i = 0; i < 0x25800U; i++) {
        j = i;
        ((u32 *)0x80300000)[j] = 0;
    }
    switch (errCode) {
    case 0:
        LOCATE(96, 36);
        canvas_puts(sPakManagerHeaderText, 0x17, 0xFFFF, 1);
        LOCATE(274, 380);
        canvas_puts(sPakManagerFreeBlocksLabel, 9, 0xFFFF, 1);
        drawPakFreeBlocks(freeBlocks);
        for (i = 0; i < 17; i++) {
            drawPakFileRow(0, i, 0xFFFF, 1, 1);
        }
        break;
    case 1:
        LOCATE(160, 200);
        canvas_puts(sPakNoDataEraseMsg, 16, 0xFFFF, 0xFFFF);
        fileCount = 0;
        break;
    }
    osWritebackDCacheAll();
    osRecvMesg(viQueue, &msg, 1);
    if (osTvType == 1) {
        osViSetMode(s_09_00_00_00_00_00_32_4e_80068C10);
    } else if (osTvType == 2) {
        osViSetMode(s_25_00_00_00_00_00_32_4e_800694D0);
    }
    osViSwapBuffer((void *)0x80300000);
    osViBlack(0);
    oldCursor = cursor;
    prevState = menuState;
    while (1) {
        switch (menuState) {
        case 0:
            if (button & 0x8000) {
                if (cursor == 16) {
                    if (errCode == 1) return 1;
                    return 3;
                }
                for (i = 0, menuState = 2; i < 17; i++) {
                    drawPakFileRow(0, i, 0x843, 1, 1);
                }
            } else if ((button | hold) & 0x800) {
                while (pakSlotStatus[--cursor] != 0 && cursor >= 0);
                if (cursor == -1) cursor = 16;
            } else if ((button | hold) & 0x400) {
next:
                if (cursor == 16) cursor = -1;
                while (pakSlotStatus[++cursor] != 0 && cursor < 16);
            } else if (button & 0x4000) {
                cursor = 16;
            }
            break;
        case 1:
            if (button & 0x400) menuState = 2;
            if (button & 0x4000) menuState = 0;
            if (button & 0x8000) {
                menuState = 0; if (osPfsDeleteFile(&pfs, pakFileInfo[cursor].company_code, pakFileInfo[cursor].game_code, pakFileInfo[cursor].game_name, pakFileInfo[cursor].ext_name) != 0) {
                    errCode = 1;
                    goto restart;
                }
                drawPakFileRow(1, cursor, 1, 1, 1);
                drawPakFileRow(2, cursor, 1, 1, 1);
                pakSlotStatus[cursor] = -1;
                freeBlocks += ((pakFileInfo[cursor].file_size + 0xFF) >> 8) & 0xFF;
                drawPakFreeBlocks(freeBlocks);
                goto next;
            }
            break;
        case 2:
            if (button & 0x800) menuState = 1;
            if (button & 0xC000) menuState = 0;
            break;
        }
        if (fileCount == 0) cursor = 16;
        if (menuState != prevState) {
            blinkTimer = 0;
            color = 0xFFFF;
            if (menuState == 0) {
                for (i = 0; i < 17; i++) {
                    drawPakFileRow(0, i, 0xFFFF, 1, 1);
                }
                color = 1;
            }
            drawPakFileRow(1, oldCursor, 0xFFFF, color, 1);
            drawPakFileRow(2, oldCursor, 0xFFFF, color, 1);
        } else if (cursor != oldCursor) {
            drawPakFileRow(0, oldCursor, 0xFFFF, 1, 1);
            blinkTimer = 0;
        }
        prevState = menuState;
        drawPakFileRow(menuState, cursor, pakCursorBlinkColors[blinkTimer / 3], pakCursorBlinkColors[blinkTimer / 3], pakCursorBlinkColors[blinkTimer / 3]);
        oldCursor = cursor;
        blinkTimer++;
        if (blinkTimer == 30) blinkTimer = 0;
        osContStartReadData(contQueue);
        osWritebackDCacheAll();
        osRecvMesg(viQueue, &msg, 1);
        osRecvMesg(contQueue, &msg, 1);
        button = pad[0].button;
        osContGetReadData(pad);
        hold = pad[0].button & button;
        if (hold) {
            count++;
            if ((count >> 5) == 0 || (count & 7)) hold = 0;
        } else {
            count = 0;
        }
        button = pad[0].button & (pad[0].button ^ button);
    }
}

