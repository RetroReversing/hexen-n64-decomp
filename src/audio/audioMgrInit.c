#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct { u32 type; u32 flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[4]; } AmScTask;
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
/* Sets up the audio manager: output rate, DMA buffer pool, ACMD lists, audio info blocks and message queues, then starts the audio thread. */
void audioMgrInit(AmSynConfig *synConfig, s32 priority, AmConfig *amConfig) {
    u32 i;
    f32 fsize;

    audioDmaState.initialized = 0;
    synConfig->dmaproc = audioDmaNew;
    synConfig->outputRate = osAiSetFrequency(amConfig->outputRate);
    fsize = (f32) amConfig->framesPerField * synConfig->outputRate / (f32) 60;
    audioTargetSamples = (s32) fsize;
    if (audioTargetSamples < fsize)
        audioTargetSamples++;
    if (audioTargetSamples & 0xF)
        audioTargetSamples = (audioTargetSamples & ~0xF) + 0x10;
    audioMinFrameSamples = audioTargetSamples - 16;
    audioMaxFrameSamples = audioTargetSamples + 160 + 16;
    alInit(&audioMgr.g, synConfig);
    audioDmaBuffers[0].node.prev = 0;
    audioDmaBuffers[0].node.next = 0;
    for (i = 0; i < 36 - 1; i++) {
        alLink((ALLink *) &audioDmaBuffers[i + 1], (ALLink *) &audioDmaBuffers[i]);
        audioDmaBuffers[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x800);
    }
    audioDmaBuffers[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x800);
    for (i = 0; i < 2; i++)
        audioMgr.ACMDList[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, amConfig->maxACMDSize * sizeof(AmCmd));
    audioMaxACMDSize = amConfig->maxACMDSize;
    for (i = 0; i < 3; i++) {
        audioMgr.audioInfo[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, sizeof(AmInfo));
        audioMgr.audioInfo[i]->msg.done.type = 2;
        audioMgr.audioInfo[i]->msg.done.info = audioMgr.audioInfo[i];
        audioMgr.audioInfo[i]->data = alHeapDBAlloc(0, 0, synConfig->heap, 1, 4 * audioMaxFrameSamples);
    }
    osCreateMesgQueue(&audioMgr.audioReplyMsgQ, audioMgr.audioReplyMsgBuf, 8);
    osCreateMesgQueue(&audioMgr.audioFrameMsgQ, audioMgr.audioFrameMsgBuf, 8);
    osCreateMesgQueue(&audioDmaMsgQ, audioDmaMsgBuf, 72);
    osCreateThread(&audioMgr.thread, 3, audioManagerThread, 0, (void *) &audioDmaState, priority);
    osStartThread(&audioMgr.thread);
}
