#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u16 state; u16 retraceCount; void *framep; } __OSViContext;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
extern __OSViContext *viNextContext;

/* Returns the frame buffer pointer of the next VI context, read with interrupts disabled. */ void *viGetNextFrame(void) {
    register u32 saveMask;
    void *framep;
    saveMask = __osDisableInt();
    framep = viNextContext->framep;
    __osRestoreInt(saveMask);
    return framep;
}

