#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { void *a, *b; s32 c, d, e; OSMesg *msg; } OSMesgQueue;
typedef struct { s16 type; u8 misc[30]; } OSScMsg;
typedef struct { u32 type; u32 flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size;
 u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } OSTask_t;
typedef union { OSTask_t t; long long int force_structure_alignment; } OSTask;
typedef struct OSScTask_s { struct OSScTask_s *next; u32 state; u32 flags; void *framebuffer; OSTask list; OSMesgQueue *msgQ; OSMesg msg; } OSScTask;
typedef struct { long long x[0x36]; } OSThread;
typedef struct {
    OSScMsg retraceMsg; OSScMsg prenmiMsg; OSMesgQueue interruptQ; OSMesg intBuf[8]; OSMesgQueue cmdQ; OSMesg cmdMsgBuf[8];
    OSThread thread; void *clientList; OSScTask *audioListHead; OSScTask *gfxListHead; OSScTask *audioListTail; OSScTask *gfxListTail;
    OSScTask *curRSPTask; OSScTask *curRDPTask; u32 frameCount; s32 doAudio;
} OSSched;
#define OS_SC_DP 0x0001
#define OS_SC_SP 0x0002
#define OS_SC_YIELDED 0x0020
#define OS_SC_DRAM_DLIST 4
#define OS_SC_XBUS (OS_SC_SP | OS_SC_DP)
#define OS_SC_DRAM (OS_SC_SP | OS_SC_DP | OS_SC_DRAM_DLIST)
#define OS_SC_DP_XBUS (OS_SC_SP)
#define OS_SC_DP_DRAM (OS_SC_SP | OS_SC_DRAM_DLIST)
#define OS_SC_SP_XBUS (OS_SC_DP)
#define OS_SC_SP_DRAM (OS_SC_DP | OS_SC_DRAM_DLIST)
#define OS_SC_PARALLEL_TASK 0x10
#define OS_SC_TYPE_MASK 7
#define schedulerChooseTasks schedulerChooseTasks
OSScTask *schedulerTaskReady(OSScTask *t);
s32 schedulerChooseTasks(OSSched *sc, OSScTask **sp, OSScTask **dp, s32 availRCP);
/* Picks the next audio and graphics tasks for the free RSP and RDP, updating the task queues; recurses while more hardware can be given work. */ s32 schedulerChooseTasks(OSSched *sc, OSScTask **sp, OSScTask **dp, s32 availRCP)
{
    s32 avail = availRCP;
    OSScTask *gfxTask = sc->gfxListHead;
    OSScTask *audioTask = sc->audioListHead;

    if (sc->doAudio && (avail & OS_SC_SP)) {
        if (gfxTask && (gfxTask->flags & OS_SC_PARALLEL_TASK)) {
            *sp = gfxTask;
            avail &= ~OS_SC_SP;
        } else {
            *sp = audioTask;
            avail &= ~OS_SC_SP;
            sc->doAudio = 0;
            sc->audioListHead = sc->audioListHead->next;
            if (sc->audioListHead == NULL)
                sc->audioListTail = NULL;
        }
    } else {
        if (schedulerTaskReady(gfxTask)) {
            switch (gfxTask->flags & OS_SC_TYPE_MASK) {
              case (OS_SC_XBUS):
                  if (gfxTask->state & OS_SC_YIELDED) {
                      if (avail & OS_SC_SP) {
                          *sp = gfxTask;
                          avail &= ~OS_SC_SP;
                          if (gfxTask->state & OS_SC_DP) {
                              *dp = gfxTask;
                              avail &= ~OS_SC_DP;
                          }
                          sc->gfxListHead = sc->gfxListHead->next;
                          if (sc->gfxListHead == NULL)
                              sc->gfxListTail = NULL;
                      }
                  } else {
                      if (avail == (OS_SC_SP | OS_SC_DP)) {
                          *sp = *dp = gfxTask;
                          avail &= ~(OS_SC_SP | OS_SC_DP);
                          sc->gfxListHead = sc->gfxListHead->next;
                          if (sc->gfxListHead == NULL)
                              sc->gfxListTail = NULL;
                      }
                  }
                  break;
              case (OS_SC_DRAM):
              case (OS_SC_DP_DRAM):
              case (OS_SC_DP_XBUS):
                  if (gfxTask->state & OS_SC_SP) {
                      if (avail & OS_SC_SP) {
                          *sp = gfxTask;
                          avail &= ~OS_SC_SP;
                      }
                  } else if (gfxTask->state & OS_SC_DP) {
                      if (avail & OS_SC_DP) {
                          *dp = gfxTask;
                          avail &= ~OS_SC_DP;
                          sc->gfxListHead = sc->gfxListHead->next;
                          if (sc->gfxListHead == NULL)
                              sc->gfxListTail = NULL;
                      }
                  }
                  break;
              case (OS_SC_SP_DRAM):
              case (OS_SC_SP_XBUS):
              default:
                  break;
            }
        }
    }

    if (avail != availRCP)
        avail = schedulerChooseTasks(sc, sp, dp, avail);

    return avail;
}

