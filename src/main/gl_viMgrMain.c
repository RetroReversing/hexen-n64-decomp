#include "common_local_source_644245094559.h"

typedef void *OSMesg;
typedef struct { void *mtqueue, *fullqueue; s32 validCount, first, msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct { u16 type; u8 pri; u8 status; OSMesgQueue *retQueue; } OSIoMesgHdr;
typedef struct { OSIoMesgHdr hdr; void *dramAddr; u32 devAddr; u32 size; void *piHandle; } OSIoMesg;
typedef struct { s32 active; void *thread; OSMesgQueue *cmdQueue; OSMesgQueue *evtQueue; OSMesgQueue *acsQueue; void *dma; void *edma; } OSDevMgr;
typedef struct { u16 state; u16 retraceCount; void *framep; void *modep; u32 control; OSMesgQueue *msgq; OSMesg msg; } __OSViContext;
OSDevMgr D_80068920 = { 0 };
extern u8 D_800CCC20[];
u8 D_800CCDD0[0x1000];
OSMesgQueue D_800CDDD0;
extern OSMesg D_800CDDE8[];
OSIoMesg D_800CDE00;
OSIoMesg D_800CDE18;
extern u16 D_800CDE30;
extern u64 D_800CEFE0;
extern u32 D_800CEFE8;
extern u32 D_800CEFEC;
void __osTimerServicesInit(void);
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
s32 osGetThreadPri(void *);
void osSetThreadPri(void *, s32);
u32 __osDisableInt(void);
void __osRestoreInt(u32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void viInitContexts(void);
__OSViContext *viGetCurrentContext(void);
void __osViSwapContext(void);
void __osTimerInterrupt(void);
u32 osGetCount(void);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
s32 osSendMesg(OSMesgQueue *, OSMesg, s32);
static void gl_viMgrMain(void *arg);
void osCreateViManager(s32 pri) {
    u32 savedMask;
    s32 oldPri;
    s32 myPri;

    if (D_80068920.active) {
        return;
    }
    __osTimerServicesInit();
    osCreateMesgQueue(&D_800CDDD0, D_800CDDE8, 5);
    D_800CDE00.hdr.type = 13;
    D_800CDE00.hdr.pri = 0;
    D_800CDE00.hdr.retQueue = NULL;
    D_800CDE18.hdr.type = 14;
    D_800CDE18.hdr.pri = 0;
    D_800CDE18.hdr.retQueue = NULL;
    osSetEventMesg(7, &D_800CDDD0, &D_800CDE00);
    osSetEventMesg(3, &D_800CDDD0, &D_800CDE18);
    oldPri = -1;
    myPri = osGetThreadPri(NULL);

    if (myPri < pri) {
        oldPri = myPri;
        osSetThreadPri(NULL, pri);
    }

    savedMask = __osDisableInt();
    D_80068920.active = TRUE;
    D_80068920.thread = D_800CCC20;
    D_80068920.cmdQueue = &D_800CDDD0;
    D_80068920.evtQueue = &D_800CDDD0;
    D_80068920.acsQueue = NULL;
    D_80068920.dma = NULL;
    D_80068920.edma = NULL;
    osCreateThread(D_800CCC20, 0, gl_viMgrMain, &D_80068920, D_800CCDD0 + 0x1000, pri);
    viInitContexts();
    osStartThread(D_800CCC20);
    __osRestoreInt(savedMask);

    if (oldPri != -1) {
        osSetThreadPri(NULL, oldPri);
    }
}

/* VI manager thread: waits for retrace and timer messages. On each retrace it swaps the VI context,
   sends the context's frame message when the retrace countdown ends, and updates the frame counter and timing. */
static void gl_viMgrMain(void *arg) {
    __OSViContext *viCtx;
    OSDevMgr *devMgr;
    OSIoMesg *ioMesg;
    s32 firstFrame;
    u32 ticks;

    ioMesg = NULL;
    firstFrame = 0;
    viCtx = viGetCurrentContext();
    D_800CDE30 = viCtx->retraceCount;
    if (D_800CDE30 == 0) {
        D_800CDE30 = 1;
    }
    devMgr = (OSDevMgr *)arg;

    while (TRUE) {
        osRecvMesg(devMgr->evtQueue, (OSMesg)&ioMesg, 1);
        switch (ioMesg->hdr.type) {
            case 13:
                __osViSwapContext();
                D_800CDE30--;

                if (D_800CDE30 == 0) {
                    viCtx = viGetCurrentContext();
                    if (viCtx->msgq != NULL) {
                        osSendMesg(viCtx->msgq, viCtx->msg, 0);
                    }
                    D_800CDE30 = viCtx->retraceCount;
                }

                D_800CEFEC++;

                if (firstFrame) {
                    ticks = osGetCount();
                    D_800CEFE0 = ticks;
                    firstFrame = 0;
                }

                ticks = D_800CEFE8;
                D_800CEFE8 = osGetCount();
                ticks = D_800CEFE8 - ticks;
                D_800CEFE0 = D_800CEFE0 + ticks;
                break;
            case 14:
                __osTimerInterrupt();
                break;
            default:
                break;
        }
    }
}
