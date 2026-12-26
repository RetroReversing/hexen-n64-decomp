#include "common_main.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Returns the command message queue address inside the scheduler struct (offset 0x78). */ s32 schedGetCmdQueue(s32 sched) {
    return sched + 0x78;
}
