#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSMesgQueue OSMesgQueue;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;
extern u8 pfsSiBuffer[];
extern u8 __osMaxControllers;
void __osPfsRequestData(u8 cmd);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
void contParsePifStatus(u8 *pattern, OSContStatus *data);
void __osSiGetAccess(void);
void __osSiRelAccess(void);

/**
 * osPfsIsPlug readable names + comment
 */
/* Reads the PIF status for each controller slot, retrying up to three times on a CRC error, then sets *pattern to a bitmask of the slots that have a pak inserted. */ s32 osPfsIsPlug(OSMesgQueue *queue, u8 *pattern)
{
    s32 ret = 0;
    OSMesg msg;
    u8 pifPattern;
    OSContStatus contStatus[4];
    int channel;
    u8 pakBits = 0;
    int crcRetries = 3;

    __osSiGetAccess();
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pfsSiBuffer);
        osRecvMesg(queue, &msg, 1);
        ret = __osSiRawStartDma(0, pfsSiBuffer);
        osRecvMesg(queue, &msg, 1);
        contParsePifStatus(&pifPattern, contStatus);
        for (channel = 0; channel < __osMaxControllers; channel++) {
            if ((contStatus[channel].status & 4) == 0) {
                crcRetries--;
                break;
            }
        }
        if (__osMaxControllers == channel) {
            crcRetries = 0;
        }
    } while (crcRetries > 0);

    for (channel = 0; channel < __osMaxControllers; channel++) {
        if ((contStatus[channel].errno == 0) && ((contStatus[channel].status & 1) != 0)) {
            pakBits |= (1 << channel);
        }
    }
    __osSiRelAccess();
    *pattern = pakBits;
    return ret;
}

