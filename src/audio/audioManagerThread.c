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
/* Thread body of the audio manager: loops over messages from the frame queue, sends each audio frame to the RSP, waits for it to finish, and shuts audio down on the quit message. */ void audioManagerThread(void *arg) {
    u32 sentFrame;
    u32 done = 0;
    AmMsg *msg;
    AmClient client;

    osScAddClient(&retraceSched, &client, &audioMgr.audioFrameMsgQ);
    while (!done) {
        osRecvMesg(&audioMgr.audioFrameMsgQ, (void **) &msg, 1);
        switch (msg->gen.type) {
        case 1:
            sentFrame = sendAudioFrame(audioMgr.audioInfo[audioFrameCount % 3], audioLastDoneInfo);
            if (sentFrame) {
                osRecvMesg(&audioMgr.audioReplyMsgQ, (void **) &msg, 1);
                audioCheckAiDrained(msg->done.info);
                audioLastDoneInfo = msg->done.info;
            }
            break;
        case 4:
            if (sfxDisabled == 0) {
                audioSetMusicState(15);
                sfxDisabled = 1;
            }
            break;
        case 10:
            done = 1;
            break;
        }
    }
    alClose(&audioMgr.g);
}

