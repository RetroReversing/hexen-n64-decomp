#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
typedef struct { u16 state; u16 retraceCount; void *framep; } __OSViContext;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
extern __OSViContext *viCurrentContext;

/* Returns the framebuffer pointer of the current VI context, read with interrupts disabled so the retrace handler cannot change it mid-read. */
void *viGetCurrentFrame(void) {
    register u32 saveMask;
    void *framep;
    saveMask = __osDisableInt();
    framep = viCurrentContext->framep;
    __osRestoreInt(saveMask);
    return framep;
}

