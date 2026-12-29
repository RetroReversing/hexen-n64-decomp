#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 __osPfsGetStatus();
s32 pfsLoadIdBlock();
void __osSiGetAccess();
void __osSiRelAccess();
s32 osPfsChecker();

/* Sets up the controller pak state at pfs for a channel: waits for the pak's status over the
   serial interface, loads its ID block and runs the checker. Returns the first error, or 0. */
s32 initPfsPak(s32 msgQueue, void *pfs, s32 channel)
{
    s32 status;
    s32 ret;

    __osSiGetAccess();
    status = __osPfsGetStatus(msgQueue, channel);
    __osSiRelAccess();
    if (status != 0) {
        return status;
    }
    ((s32 *)pfs)[1] = msgQueue;
    ((s32 *)pfs)[2] = channel;
    ((s32 *)pfs)[0] = 0;
    *((u8 *)pfs + 0x65) = 0xFF;
    ret = pfsLoadIdBlock(pfs);
    if (ret != 0) {
        return ret;
    }
    ret = osPfsChecker(pfs);
    ((s32 *)pfs)[0] |= 1;
    return ret;
}
