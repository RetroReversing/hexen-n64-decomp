#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to schedulerTaskReady in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in schedulerTaskReady in LAMBORGHINI (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 viGetCurrentFrame();                                /* extern */
s32 viGetNextFrame();                                /* extern */

/* Returns the task if it is non-null and the current and next VI frame buffers are the same, meaning the task can run now; otherwise returns 0. */ s32 schedulerTaskReady(s32 task) {
char __repair_stack_padding[8];
int *__repair_home0 = &task;
    s32 currentFrame;
    s32 __repair_unused_frame_0;


    if ((*__repair_home0) != 0) {
        currentFrame = viGetCurrentFrame();
        if (viGetNextFrame() != currentFrame) {
            {
return 0;
}
        }
        return (*__repair_home0);
    }

    return 0;
}

