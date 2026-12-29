#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
#define NULL_ 0
typedef struct { s32 pad[20]; } OSViMode;
typedef struct { u8 pad0[0x68]; s16 type; u8 pad6A[0x1E]; void *fb; u8 pad8C[4]; } Task;
extern u16 D_80000400[];
extern u16 D_80025C00[];
extern s32 osTvType;
extern OSViMode osViModeTable[];
extern s32 sAudioHeapDesc[], contMsgQueue[], sViRetraceMsgQueue[], sContMsgBuf[], sViRetraceMsgBuf[], gfxMsgQueue[], sGfxMsgBuf[], piDmaQueue[], sPiDmaMsgBuf[];
extern u8 retraceSched[];
extern u8 sInitGraphicsThreadStack[0x2000];
extern Task gfxTasks[];
extern u8 rspOutputBufEnd[0x2A780];
void osCreateScheduler(void *, void *, s32, u8, u8);
void osScAddClient(void *, void *, void *);
void audioInit(void *);
void loadGameSegments(void);
void scanControllerPaks(void);
void pakManagerMenu(void *, void *);
void gameLoop(void);
void osContSetCh(s32);
void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osViSetEvent(void *, s32, s32);
void osViSetMode(OSViMode *);
void osViSetSpecialFeatures(s32);
void osViSwapBuffer(void *);

/* Sets up the VI retrace and PI message queues, clears both framebuffers, starts the graphics scheduler with the chosen video mode, and creates the two display tasks. */ void initGraphicsSystem(void *arg0) {
    s32 schedClient[2];
    s32 i;
    u8 viMode;

    osCreateMesgQueue(sViRetraceMsgQueue, sViRetraceMsgBuf, 1);
    osCreateMesgQueue(contMsgQueue, sContMsgBuf, 4);
    osViSetEvent(sViRetraceMsgQueue, 0, 1);
    osSetEventMesg(5, contMsgQueue, 1);
    for (i = 0; i < 320 * 240; i++) {
        D_80000400[i] = D_80025C00[i] = 0;
    }
    switch (osTvType) {
    case 1:
        viMode = 2;
        break;
    case 2:
        viMode = 30;
        break;
    }
    osViSetMode(&osViModeTable[viMode]);
    osViSwapBuffer(D_80000400);
    pakManagerMenu(contMsgQueue, sViRetraceMsgQueue);
    osContSetCh(4);
    osCreateMesgQueue(piDmaQueue, sPiDmaMsgBuf, 8);
    loadGameSegments();
    osCreateScheduler(retraceSched, sInitGraphicsThreadStack + 0x2000, 5, viMode, 1);
    osViSetSpecialFeatures(0x6A);
    gfxTasks[0].type = 2;
    gfxTasks[0].fb = D_80000400;
    gfxTasks[1].type = 2;
    gfxTasks[1].fb = D_80025C00;
    osCreateMesgQueue(gfxMsgQueue, sGfxMsgBuf, 8);
    osScAddClient(retraceSched, schedClient, gfxMsgQueue);
    scanControllerPaks();
    for (i = 0; i < 0x2A780; i++) {
        rspOutputBufEnd[i] = 0;
    }
    audioInit(sAudioHeapDesc);
    gameLoop();
}

