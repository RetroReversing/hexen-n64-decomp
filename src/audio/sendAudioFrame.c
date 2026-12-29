#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct { u32 type; u32 flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[4]; } AmScTask;
struct AmInfo_s;
typedef union { struct { s16 type; } gen; struct { s16 type; struct AmInfo_s *info; } done; s32 app[8]; } AmMsg;
typedef struct AmInfo_s { s16 *data; s16 frameSamples; s16 pad6; AmScTask task; AmMsg msg; } AmInfo;
typedef struct { s32 w[6]; } AmQ;
typedef struct { s32 w[0x6C]; } AmThread;
typedef struct { AmCmd *ACMDList[2]; AmInfo *audioInfo[3]; s32 pad14; AmThread thread; AmQ audioFrameMsgQ; void *audioFrameMsgBuf[8]; AmQ audioReplyMsgQ; void *audioReplyMsgBuf[8]; s32 g[20]; } AMAudioMgr;
extern AMAudioMgr audioMgr;
extern u32 audioMinFrameSamples;
extern u32 audioTargetSamples;
extern u32 audioCmdBufIdx;
extern u8 rspBootUcode[];
extern u8 rspBootUcodeEnd[];
extern u8 rspAudioUcode[];
extern u8 rspAudioUcodeData[];
extern s32 retraceSched;
s32 osSendMesg(AmQ *, void *, s32);
u32 osVirtualToPhysical(void *);
s32 aiSetNextBuffer(void *, u32);
u32 osAiGetLength(void);
AmCmd *alAudioFrame(AmCmd *, s32 *, s16 *, s32);
AmQ *schedGetCmdQueue(void *);
void audioDmaRecycle(void);
/* Builds the audio command list for one output frame and sends it to the
 * scheduler. Frame length tracks the amount of audio the DMA still has queued.
 * lastInfo is the previous frame, which is pushed to the audio hardware first.
 * Returns 0 if the frame has no commands. */
u32 sendAudioFrame(AmInfo *info, AmInfo *lastInfo) {
    s16 *outBuf;
    AmCmd *cmdList;
    s32 cmdLen;
    s32 samplesLeft = 0;
    AmScTask *t;

    audioDmaRecycle();
    outBuf = (s16 *) osVirtualToPhysical(info->data);
    if (lastInfo)
        aiSetNextBuffer(lastInfo->data, lastInfo->frameSamples << 2);
    samplesLeft = osAiGetLength() >> 2;
    info->frameSamples = 16 + (audioTargetSamples - samplesLeft + 160) & ~0xF;
    if (info->frameSamples < audioMinFrameSamples)
        info->frameSamples = audioMinFrameSamples;
    cmdList = alAudioFrame(audioMgr.ACMDList[audioCmdBufIdx], &cmdLen, outBuf, info->frameSamples);
    if (cmdLen == 0)
        return 0;
    t = &info->task;
    t->next = 0;
    t->msgQ = &audioMgr.audioReplyMsgQ;
    t->msg = (void *) &info->msg;
    t->flags = 2;
    t->t.data_ptr = (u64 *) audioMgr.ACMDList[audioCmdBufIdx];
    t->t.data_size = (cmdList - audioMgr.ACMDList[audioCmdBufIdx]) * sizeof(AmCmd);
    t->t.type = 2;
    t->t.ucode_boot = (u64 *) rspBootUcode;
    t->t.ucode_boot_size = ((s32) rspBootUcodeEnd - (s32) rspBootUcode);
    t->t.flags = 0;
    t->t.ucode = (u64 *) rspAudioUcode;
    t->t.ucode_data = (u64 *) rspAudioUcodeData;
    t->t.ucode_data_size = 0x800;
    t->t.dram_stack = 0;
    t->t.dram_stack_size = 0;
    t->t.output_buff = 0;
    t->t.output_buff_size = 0;
    t->t.yield_data_ptr = 0;
    t->t.yield_data_size = 0;
    osSendMesg(schedGetCmdQueue(&retraceSched), (void *) t, 1);
    audioCmdBufIdx ^= 1;
    return 1;
}

