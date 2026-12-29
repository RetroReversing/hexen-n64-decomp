#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 w[26]; } OSPfs;
typedef struct { u32 size; u32 game_code; u16 company_code; char ext_name[4]; char game_name[16]; s16 pad; } PakState;
typedef struct {
    s32 state; s32 numNotes; s32 fileNo; s32 present[4]; s32 top[4]; s32 cur[4];
    s32 maxFiles[4]; s32 count[4]; s32 freeBytes[4]; OSPfs pfs[4]; PakState notes[256];
    char text[256][17]; u8 kind[256];
} PakWork;
extern PakWork *pakInfo;
extern s32 pakSelectedPort, numPakPorts, pakPorts[], pakPresentCount, pakPortReady[];
extern u8 contMsgQueue[];
void probeControllerPaks(void); s32 countPresentPaks(void); s32 controllerPakCheck(s32);
s32 osPfsIsPlug(void *, u8 *); s32 initPfsPak(void *, OSPfs *, s32);
s32 osPfsFreeBlocks(OSPfs *, s32 *); s32 osPfsNumFiles(OSPfs *, s32 *, s32 *);
s32 osPfsReadWriteFile(OSPfs *, s32, u8, s32, s32, u8 *); s32 osPfsFileState(OSPfs *, s32, PakState *);
void clearMemory(void *, s32, s32); void memMove(void *, void *, s32);
/**
 * Controller Pak state machine: locals and comment
 */
void updateControllerPak(void) {
    s32 i; s32 result; s32 port; u8 mask; s32 a, b; u8 buf[0x20];

    switch (pakInfo->state) {
    case 0:
        if (countPresentPaks() == 0) return;
        if (osPfsIsPlug(contMsgQueue, &mask) != 0) return;
        probeControllerPaks();
        pakPresentCount = 0;
        for (i = 0; i < numPakPorts; i++) {
            port = pakPorts[i]; if (mask & (1 << port)) {
                result = initPfsPak(contMsgQueue, &pakInfo->pfs[i], pakPorts[i]);
                if (result == 0) {
                    pakPresentCount++;
                    if (pakSelectedPort == -1) pakSelectedPort = i;
                    pakInfo->present[i] = 1;
                    osPfsNumFiles(&pakInfo->pfs[i], &pakInfo->maxFiles[i], &pakInfo->count[i]);
                    if (pakInfo->maxFiles[i] > 256) pakInfo->maxFiles[i] = 256;
                    if (pakInfo->count[i] > 256) pakInfo->count[i] = 256;
                    osPfsFreeBlocks(&pakInfo->pfs[i], &pakInfo->freeBytes[i]);
                } else if (result == 10) {
                    pakPresentCount++;
                    if (pakSelectedPort == -1) pakSelectedPort = i;
                    pakInfo->present[i] = 1;
                    pakInfo->maxFiles[i] = 0;
                    pakInfo->count[i] = 0;
                }
            }
        }
        if (pakPresentCount != 0) pakInfo->state++;
        break;
    case 1:
        pakInfo->fileNo = 0;
        pakInfo->numNotes = pakInfo->fileNo;
        pakInfo->state++;
        clearMemory(pakInfo->notes, 0, 0x2000);
    case 2:
        if (pakInfo->numNotes == pakInfo->count[pakSelectedPort]) {
            pakInfo->state++;
            break;
        }
        result = osPfsFileState(&pakInfo->pfs[pakSelectedPort], pakInfo->fileNo, &pakInfo->notes[pakInfo->numNotes]);
        pakInfo->fileNo++;
        if (result == 5) break;
        if (controllerPakCheck(result) != 0) break;
        result = osPfsReadWriteFile(&pakInfo->pfs[pakSelectedPort], pakInfo->fileNo - 1, 0, 0, 0x20, buf);
        if (result == 6) {
            clearMemory(buf, 0, 0x14);
        } else if (controllerPakCheck(result) != 0) break;
        memMove(pakInfo->text[pakInfo->numNotes], buf, 16);
        pakInfo->kind[pakInfo->numNotes] = buf[16];
        pakInfo->text[pakInfo->numNotes][16] = 0;
        pakInfo->numNotes++;
        break;
    case 3:
        if (pakPortReady[pakSelectedPort] >= 0) {
            controllerPakCheck(osPfsNumFiles(&pakInfo->pfs[pakSelectedPort], &a, &b));
        } else {
            if (initPfsPak(contMsgQueue, &pakInfo->pfs[pakSelectedPort], pakPorts[pakSelectedPort]) != 10) pakSelectedPort = -1;
        }
        break;
    }
}

