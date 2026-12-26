#include "common_main.h"

void bootHardwareInit();
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
extern s32 bootOsThread[];
extern s32 bootThreadStack[];
extern s32 D_8006B3F0[];
extern s32 D_80074778[];
extern s32 D_80076A30[];
extern s32 D_80076A60[];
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
    osCreatePiManager(150, D_80076A30, D_80076A60, 200);
    osCreateViManager(254);
    osCreateThread(D_8006B3F0, 6, initGraphicsSystem, 0, D_80074778, 2);
    osStartThread(D_8006B3F0);
    osSetThreadPri(0, 0);
    while (1) {
    }
}
