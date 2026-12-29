#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 fireIntroStep, introFrame;
typedef struct { u8 pad[0x27C]; u32 frame; } sched_t;
extern sched_t retraceSched;
extern s32 fireMsgQueue[], fireThread[], menuOpenFlag;
void func_80054470(sched_t *, void *, void *);
s32 func_80054FC0(void *, void *, s32);
void func_803BBA1C(void);
void initGameData(void);
void loadHudLumps(void);
void func_80053950(void *, s32);
void readControllerInputs(void);
void runFireIntroStep(void);
void fireThreadMain(void *arg);
extern s32 fireMsgBuf[];
extern u8 D_8014A750[];
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void startFireThread(void) {
    osCreateMesgQueue(fireMsgQueue, fireMsgBuf, 1);
    osCreateThread(fireThread, 7, fireThreadMain, 0, D_8014A750 + 0x400, 1);
    osStartThread(fireThread);
}
/* Intro fire thread loop: on each retrace message it starts the intro once, then steps the fire effect on a frame-based cadence. */ void fireThreadMain(void *arg) {
    s32 schedClient[2];
    s16 *msgPtr;
    func_80054470(&retraceSched, schedClient, fireMsgQueue);
    for (;;) {
        func_80054FC0(fireMsgQueue, &msgPtr, 1);
        if (fireIntroStep == -1) {
            func_803BBA1C();
            initGameData();
            loadHudLumps();
            fireIntroStep = 0;
            func_80053950(fireThread, 3);
        }
        if (*msgPtr != 1) continue;
        if (fireIntroStep < 0) continue;
        if (!(retraceSched.frame & 1) && !menuOpenFlag) {
            readControllerInputs();
            func_80054FC0(fireMsgQueue, 0, 0);
        }
        if (fireIntroStep == 0) continue;
        if (fireIntroStep == 4) {
            if (retraceSched.frame & 3) continue;
        } else if (retraceSched.frame % 6) continue;
        runFireIntroStep();
        func_80054FC0(fireMsgQueue, 0, 0);
    }
}

