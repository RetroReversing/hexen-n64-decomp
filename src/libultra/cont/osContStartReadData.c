#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 __osContPifRam[];
extern s32 sContResetPending;
extern u8 __osContLastCmd;
void __osSiGetAccess(void);
void __osSiRelAccess(void);
s32 __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);

/* Starts a controller read: takes the SI bus, sends the read command to the PIF unless the
   last command was already a read, clears the PIF buffer, then starts the DMA that fetches the reply. */
s32 osContStartReadData(void *mq) {
    s32 ret = 0;
    s32 i;

    __osSiGetAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        ret = __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    for (i = 0; i < 16; i++) {
        __osContPifRam[i] = 0xFF;
    }
    sContResetPending = 0;
    ret = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    __osSiRelAccess();
    return ret;
}

