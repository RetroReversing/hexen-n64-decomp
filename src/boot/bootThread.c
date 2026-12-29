#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void bootHardwareInit();
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
extern s32 bootOsThread[];
extern s32 bootThreadStack[];
extern s32 sBootThread[];
extern s32 sInitGraphicsThreadStack[];
extern s32 sPiMgrCmdQueue[];
extern s32 sPiMgrCmdBuf[];
void osCreatePiManager(s32, void *, void *, s32);
void osCreateViManager(s32);
void osSetThreadPri(void *, s32);
void bootThread(void *);
void initGraphicsSystem(void *);

void main(void *arg0) {
    bootHardwareInit();
    osCreateThread(bootOsThread, 1, bootThread, arg0, bootThreadStack, 2);
    osStartThread(bootOsThread);
}

/* Second boot thread: sets up the PI and VI managers, starts the graphics thread at priority 6, then drops to priority 0 and spins. */ void bootThread(void *arg0) {
    osCreatePiManager(150, sPiMgrCmdQueue, sPiMgrCmdBuf, 200);
    osCreateViManager(254);
    osCreateThread(sBootThread, 6, initGraphicsSystem, 0, sInitGraphicsThreadStack, 2);
    osStartThread(sBootThread);
    osSetThreadPri(0, 0);
    while (1) {
    }
}

