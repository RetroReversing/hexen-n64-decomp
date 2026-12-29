#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct { u32 type; u32 flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[2]; } AmScTask;
struct AmInfo_s;
typedef union { struct { s16 type; } gen; struct { s16 type; struct AmInfo_s *info; } done; s32 app[8]; } AmMsg;
typedef struct AmInfo_s { s16 *data; s16 frameSamples; s16 pad6; AmScTask task; AmMsg msg; } AmInfo;
typedef struct { s32 w[6]; } AmQ;
typedef struct { s32 w[0x6C]; } AmThread;
typedef struct { AmCmd *ACMDList[2]; AmInfo *audioInfo[3]; s32 pad14; AmThread thread; AmQ audioFrameMsgQ; void *audioFrameMsgBuf[8]; AmQ audioReplyMsgQ; void *audioReplyMsgBuf[8]; s32 g[20]; } AMAudioMgr;
typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; } AmSynConfig;
typedef struct { u32 outputRate; u32 framesPerField; u32 maxACMDSize; } AmConfig;
typedef struct { s32 w[2]; } AmClient;
typedef struct { s32 w[6]; } AmIoMesg;
extern AMAudioMgr audioMgr;
extern AMDMAState audioDmaState;
extern AMDMABuffer audioDmaBuffers[36];
extern u32 audioMinFrameSamples;
extern u32 audioTargetSamples;
extern u32 audioMaxFrameSamples;
extern u32 audioMaxACMDSize;
extern AmQ audioDmaMsgQ;
extern void *audioDmaMsgBuf[72];
extern AmIoMesg audioDmaReqs[72];
extern u32 audioFrameCount;
extern u32 audioDmaReqIdx;
extern u32 audioCmdBufIdx;
extern s32 sfxDisabled;
extern AmInfo *audioLastDoneInfo;
extern s32 retraceSched;
extern u8 rspBootUcode[];
extern u8 rspBootUcodeEnd[];
extern u8 rspAudioUcode[];
extern u8 rspAudioUcodeData[];
void audioManagerThread(void *);
void *audioDmaNew(void *);
s32 audioDmaRequest(s32, s32, void *);
u32 sendAudioFrame(AmInfo *, AmInfo *);
void audioCheckAiDrained(AmInfo *);
void audioDmaRecycle(void);
s32 osAiSetFrequency(u32);
void alInit(void *, void *);
void alClose(void *);
void *alHeapDBAlloc(u8 *, s32, void *, s32, s32);
void osCreateMesgQueue(AmQ *, void **, s32);
void osCreateThread(AmThread *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(AmThread *);
void osScAddClient(void *, AmClient *, AmQ *);
s32 osRecvMesg(AmQ *, void **, s32);
s32 osSendMesg(AmQ *, void *, s32);
u32 osVirtualToPhysical(void *);
s32 aiSetNextBuffer(void *, u32);
u32 osAiGetLength(void);
AmCmd *alAudioFrame(AmCmd *, s32 *, s16 *, s32);
AmQ *schedGetCmdQueue(void *);
void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
void audioSetMusicState(s32);
s32 osPiStartDma(AmIoMesg *, s32, s32, u32, void *, u32, AmQ *);
/* Returns the physical address of sound data at addr. Looks for a 2 KB DMA cache buffer that already holds it; if none does, reuses the least recently used buffer and starts a cart-to-RAM DMA for it. */ s32 audioDmaRequest(s32 addr, s32 len, void *state) {
    void *cacheBuf;
    s32 byteOffset, addrEnd, buffEnd;
    AMDMABuffer *dmaPtr, *lastDmaPtr;

    lastDmaPtr = 0;
    dmaPtr = audioDmaState.firstUsed;
    addrEnd = addr + len;
    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0x800;
        if (dmaPtr->startAddr > addr)
            break;
        else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = audioFrameCount;
            cacheBuf = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return (s32) osVirtualToPhysical(cacheBuf);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (AMDMABuffer *) dmaPtr->node.next;
    }
    dmaPtr = audioDmaState.firstFree;
    if (!dmaPtr)
        return osVirtualToPhysical(audioDmaState.firstUsed);
    audioDmaState.firstFree = (AMDMABuffer *) dmaPtr->node.next;
    alUnlink((ALLink *) dmaPtr);
    if (lastDmaPtr) {
        alLink((ALLink *) dmaPtr, (ALLink *) lastDmaPtr);
    } else if (audioDmaState.firstUsed) {
        lastDmaPtr = audioDmaState.firstUsed;
        audioDmaState.firstUsed = dmaPtr;
        dmaPtr->node.next = (ALLink *) lastDmaPtr;
        dmaPtr->node.prev = 0;
        lastDmaPtr->node.prev = (ALLink *) dmaPtr;
    } else {
        audioDmaState.firstUsed = dmaPtr;
        dmaPtr->node.next = 0;
        dmaPtr->node.prev = 0;
    }
    cacheBuf = dmaPtr->ptr;
    byteOffset = addr & 0x1;
    addr -= byteOffset;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = audioFrameCount;
    osPiStartDma(&audioDmaReqs[audioDmaReqIdx++], 0, 0, (u32) addr, cacheBuf, 0x800, &audioDmaMsgQ);
    return (s32) osVirtualToPhysical(cacheBuf) + byteOffset;
}

