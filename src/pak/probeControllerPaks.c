#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 w[26]; } OSPfs; /* 0x68 */
extern u8 contMsgQueue[];
extern s32 numPakPorts, pakPorts[], pakPortReady[], pakFreeNotes[], pakFreeBlocks[], pakHasSaveFile[];
extern u32 hexenNoteGameCode; extern u16 pakCompanyCode;
extern u8 pakNoteExt[4], hexenNoteName[16];
void *zMalloc(s32, s32, void *); void clearMemory(void *, s32, s32); void zoneFree(void *);
s32 controllerPakCheck(s32);
s32 initPfsPak(void *, OSPfs *, s32);
s32 osPfsFreeBlocks(OSPfs *, s32 *);
s32 osPfsNumFiles(OSPfs *, s32 *, s32 *);
s32 osPfsFindFile(OSPfs *, u16, u32, u8 *, u8 *, s32 *);
s32 osPfsAllocateFile(OSPfs *, u16, u32, u8 *, u8 *, s32, s32 *);
s32 osPfsReadWriteFile(OSPfs *, s32, u8, s32, s32, u8 *);
s32 osPfsDeleteFile(OSPfs *, u16, u32, u8 *, u8 *);
/* Probes each controller pak port: records free blocks and note slots, checks or creates the save file, and sets pakPortReady per port (0 ok, 1 error, -1 no pak). */ void probeControllerPaks(void) {
    s32 i;
    s32 err;
    s32 pad;
    u8 *noteBuf;
    s32 fileNo;
    s32 used;
    s32 ret;
    OSPfs pakFs;

    noteBuf = zMalloc(0x200, 1, 0);
    clearMemory(noteBuf, 0x20, 0x100);
    for (i = 0; i < numPakPorts; i++) {
        pakPortReady[i] = 1;
        pakFreeNotes[i] = 100000;
        pakFreeBlocks[i] = 100000;
        pakHasSaveFile[i] = 0;
        ret = initPfsPak(contMsgQueue, &pakFs, pakPorts[i]);
        if (ret == 0) {
            err = osPfsFreeBlocks(&pakFs, &pakFreeBlocks[i]);
            if (err != 0) {
                pakFreeBlocks[i] = 100000;
                controllerPakCheck(err);
            }
            err = osPfsNumFiles(&pakFs, &fileNo, &used);
            if (err != 0) controllerPakCheck(err);
            else pakFreeNotes[i] = fileNo - used;
            pakNoteExt[0] = 0;
            err = osPfsFindFile(&pakFs, pakCompanyCode, hexenNoteGameCode, hexenNoteName, pakNoteExt, &fileNo);
            if ((err == 0 ? 0 : 1) == 1) {
                pakNoteExt[0] = 0x11;
noteBuf[0x10] = 0x2A; noteBuf[0x13] = noteBuf[0x11] = 0xFF; noteBuf[0x12] = 0xFF;
                if (osPfsAllocateFile(&pakFs, pakCompanyCode, hexenNoteGameCode, hexenNoteName, pakNoteExt, 0x100, &fileNo) == 0) {
                    osPfsReadWriteFile(&pakFs, fileNo, 1, 0, 0x100, noteBuf);
                    err = osPfsFindFile(&pakFs, pakCompanyCode, hexenNoteGameCode, hexenNoteName, pakNoteExt, &fileNo);
                    if (err == 0) err = osPfsDeleteFile(&pakFs, pakCompanyCode, hexenNoteGameCode, hexenNoteName, pakNoteExt);
                } else {
                    err = 0;
                }
            } else {
                pakHasSaveFile[i] = 1;
                osPfsReadWriteFile(&pakFs, fileNo, 0, 0, 0x100, noteBuf);
                noteBuf[0x11]++;
                osPfsReadWriteFile(&pakFs, fileNo, 1, 0, 0x100, noteBuf);
                osPfsReadWriteFile(&pakFs, fileNo, 0, 0, 0x100, noteBuf + 0x100);
                if (noteBuf[0x11] != noteBuf[0x111]) err = 1;
            }
            if (err == 0) pakPortReady[i] = 0;
        } else if (ret != 10) {
            pakPortReady[i] = 0;
        } else {
            pakPortReady[i] = -1;
        }
    }
    zoneFree(noteBuf);
}

