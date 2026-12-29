#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 gfxMsgQueue[];
extern s32 gfxTaskPending;
extern s16 *gfxRecvMsg;
s32 osRecvMesg(void *, s16 **, s32);
/* If a graphics task is pending, waits for the RCP done message (value 2) on gfxMsgQueue, giving up after 60 messages, then clears the pending flag. */ void waitGfxTaskDone(void) {
    s32 tries;
    if (gfxTaskPending) {
        for (tries = 0; ; tries++) {
            if (tries > 60) break;
            osRecvMesg(gfxMsgQueue, &gfxRecvMsg, 1);
            if (*gfxRecvMsg == 2) break;
        }
        gfxTaskPending = 0;
    }
}

