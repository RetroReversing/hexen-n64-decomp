#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osCreateScheduler in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osCreateScheduler in AEROGAUGE (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct SchedulerContext {
    /* 0x000 */ s16 unk000;
    /* 0x002 */ u8 pad002[0x1E];
    /* 0x020 */ s16 unk020;
    /* 0x022 */ u8 pad022[0x1E];
    /* 0x040 */ u8 cmdQueue[0x18];
    /* 0x058 */ u8 cmdMsgs[0x20];
    /* 0x078 */ u8 retraceQueue[0x18];
    /* 0x090 */ u8 retraceMsgs[0x20];
    /* 0x0B0 */ u8 thread[0x1B0];
    /* 0x260 */ s32 unk260, unk264, unk268, unk26C, unk270, unk274, unk278, unk27C;
} SchedulerContext;

s32 osCreateViManager();
s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osSetEventMesg();
s32 osStartThread();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char osViModeTable[];
extern s32 schedulerThread;

/* Sets up the scheduler context: message queues, VI manager and mode, and the scheduler thread. */
void osCreateScheduler(u8 *arg0, s32 stackTop, s32 priority, u8 videoMode, u8 retraceCount) {
    SchedulerContext *sc = (SchedulerContext *)arg0;
    void *cmdQueue;
    void *thread;

    sc->unk274 = 0;
    sc->unk278 = 0;
    sc->unk260 = 0;
    sc->unk27C = 0;
    sc->unk264 = 0;
    sc->unk268 = 0;
    sc->unk26C = 0;
    sc->unk270 = 0;
    sc->unk000 = 1;
    sc->unk020 = 4;
    cmdQueue = sc->cmdQueue;
    osCreateMesgQueue(cmdQueue, sc->cmdMsgs, 8);
    osCreateMesgQueue(sc->retraceQueue, sc->retraceMsgs, 8);
    osCreateViManager(0xFE);
    osViSetMode((videoMode * 0x50) + osViModeTable);
    osViBlack(1);
    osSetEventMesg(4, cmdQueue, 0x29B);
    osSetEventMesg(9, cmdQueue, 0x29C);
    osSetEventMesg(0xE, cmdQueue, 0x29D);
    osViSetEvent(cmdQueue, 0x29A, retraceCount);
    thread = sc->thread;
    osCreateThread(thread, 4, &schedulerThread, arg0, stackTop, priority);
    osStartThread(thread);
}
