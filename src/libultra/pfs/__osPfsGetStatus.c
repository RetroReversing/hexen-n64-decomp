#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osPfsGetStatus in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

void __osPfsRequestData(u8 cmd);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void *msg, s32 flag);
void contParsePifStatus(u8 *pattern, OSContStatus *data);
extern u8 pfsSiBuffer[];

/* Reads the controller status over the PIF for the given channel and maps it to a pak state: 2 if the pak is present and changed, 1 if it is missing or error, 4 if it is write-protected, else the DMA result. */ s32 __osPfsGetStatus(void *msgQueue, int channel) {
    s32 dmaStatus;
    void *dummy;
    u8 pattern;
    OSContStatus data[4];

    dmaStatus = 0;
    __osPfsRequestData(0);
    dmaStatus = __osSiRawStartDma(1, pfsSiBuffer);
    osRecvMesg(msgQueue, &dummy, 1);
    dmaStatus = __osSiRawStartDma(0, pfsSiBuffer);
    osRecvMesg(msgQueue, &dummy, 1);
    contParsePifStatus(&pattern, data);
    if (((data[channel].status & 1) != 0) && ((data[channel].status & 2) != 0)) {
        return 2;
    }
    if ((data[channel].errno != 0) || ((data[channel].status & 1) == 0)) {
        return 1;
    }
    if ((data[channel].status & 4) != 0) {
        return 4;
    }
    return dmaStatus;
}

