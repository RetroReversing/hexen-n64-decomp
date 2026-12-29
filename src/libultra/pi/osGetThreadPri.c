#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800C8D70 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF70 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C030 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA0 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void *__osRunningThread;

/* libultra osGetThreadPri: returns the priority of thread, or of the running thread when thread is NULL. */ s32 osGetThreadPri(void *thread) {
    if (thread == NULL) {
        thread = __osRunningThread;
    }
    return *(s32 *)((s8 *)thread + 4);
}
