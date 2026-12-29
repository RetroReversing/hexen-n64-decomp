#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* I_Finish frame: builds the F3DEX graphics task. The microcode text starts at the end of rspboot (0x80065060): the original names two symbols there. */
typedef union { struct { u32 w0; u32 w1; } words; s64 force; } Gfx;
#define gfx1(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }
#define gDPFullSync(pkt) gfx1(pkt, 0xE9000000, 0)
#define gSPEndDisplayList(pkt) gfx1(pkt, 0xB8000000, 0)
typedef struct { u32 type, flags; void *ucode_boot; u32 ucode_boot_size; void *ucode; u32 ucode_size; void *ucode_data; u32 ucode_data_size;
    void *dram_stack; u32 dram_stack_size; void *output_buff; void *output_buff_size; void *data_ptr; u32 data_size; void *yield_data_ptr; u32 yield_data_size; } OSTask_t;
typedef struct { s32 next; s32 state; s32 flags; void *framebuffer; OSTask_t list; void *msgQ; void *msg; } OSScTask; /* 0x58 */
typedef struct { OSScTask task; u8 pad58[0x10]; s16 msg68; u8 pad6A[0x1E]; void *fb; s32 pad8C; } GfxTask; /* 0x90 */
extern GfxTask gfxTasks[2];
extern OSScTask *curGfxTask;
extern s32 gfxBankIndex, gfxTaskPending, gfxFrameActive;
extern Gfx *gDisplayListPos, *gfxDisplayListStart;
extern u8 rspBootUcode[], rspBootUcodeEnd[], rspUcode[], rspUcodeData[], sRspUcodeDataSection[], rspOutputBuf[], rspOutputBufEnd[], rspYieldData[], gfxMsgQueue[];
void waitGfxTaskDone(void); void osWritebackDCacheAll(void); void sendGfxTask(void);
//==
/* Ends the display list and fills the next graphics task (ucode, display list, framebuffer, message queue), then writes back the data cache and hands the task to the RSP scheduler. */ void submitGfxTask(void) {
    waitGfxTaskDone();
    gfxTaskPending = 1;
    gDPFullSync(gDisplayListPos++);
    gSPEndDisplayList(gDisplayListPos++);
    curGfxTask = &gfxTasks[gfxBankIndex].task;
    curGfxTask->list.data_ptr = gfxDisplayListStart;
    curGfxTask->list.data_size = gDisplayListPos - gfxDisplayListStart;
    curGfxTask->list.type = 1;
    curGfxTask->list.flags = 0;
    curGfxTask->list.ucode_boot = rspBootUcode;
    curGfxTask->list.ucode_boot_size = (u32)rspBootUcodeEnd - (u32)rspBootUcode;
    curGfxTask->list.ucode = (void *)&rspUcode[-0x1430];
    curGfxTask->list.ucode_data = sRspUcodeDataSection;
    curGfxTask->list.ucode_size = 0x1000;
    curGfxTask->list.ucode_data_size = 0x800;
    curGfxTask->list.dram_stack = 0;
    curGfxTask->list.dram_stack_size = 0;
    curGfxTask->list.output_buff = rspOutputBuf;
    curGfxTask->list.output_buff_size = rspOutputBufEnd;
    curGfxTask->list.yield_data_ptr = rspYieldData;
    curGfxTask->list.yield_data_size = 0xC00;
    curGfxTask->next = 0;
    if (gfxFrameActive) curGfxTask->flags = 0x63; else curGfxTask->flags = 0x23;
    curGfxTask->msgQ = gfxMsgQueue;
    curGfxTask->msg = &gfxTasks[gfxBankIndex].msg68;
    curGfxTask->framebuffer = gfxTasks[gfxBankIndex].fb;
    osWritebackDCacheAll();
    sendGfxTask();
}

