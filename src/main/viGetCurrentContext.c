#include "common_main.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 viCurrentContext;

/* Returns the VI manager's current context pointer (viCurrentContext), used by the retrace loop. */ s32 viGetCurrentContext(void) {
    return viCurrentContext;
}
