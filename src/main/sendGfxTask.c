#include "common_main.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 schedGetCmdQueue();
s32 osSendMesg();
extern s32 paletteBankBase;
extern char retraceSched[];
extern char gfxTasks[];

/* Queues the gfx task buffer for the current palette bank to the retrace scheduler's message queue. */ void sendGfxTask(void) {
    void *task;

    task = (paletteBankBase * 0x90) + gfxTasks;
    osSendMesg(schedGetCmdQueue((s32) &retraceSched), task, 1);
}
