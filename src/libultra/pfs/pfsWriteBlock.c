#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
    u8 pad;
} __OSContRamReadFormat;
extern u8 pfsSiBuffer[];
extern u8 __osContLastCmd;
void __osSiGetAccess(void);
void __osSiRelAccess(void);
void __osPackRamWriteData(int channel, u16 address, u8 *data);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void **msg, s32 flag);
u8 __osContDataCrc(u8 *data);
s32 __osPfsGetStatus(void *queue, int channel);

/* Writes one 32-byte block to a controller pak at the given address over SI DMA,
   verifies the data CRC and retries up to three times. */
s32 pfsWriteBlock(void *msgQueue, int channel, u16 address, u8 *data, int forceWrite) {
    s32 status;
    s32 i;
    u8 *entry;
    __OSContRamReadFormat readFormat;
    int retriesLeft;

    retriesLeft = 2;
    if (forceWrite != 1 && address < 7 && address != 0) {
        return 0;
    }
    __osSiGetAccess();
    __osContLastCmd = 3;
    __osPackRamWriteData(channel, address, data);
    status = __osSiRawStartDma(1, pfsSiBuffer);
    osRecvMesg(msgQueue, 0, 1);
    do {
        status = __osSiRawStartDma(0, pfsSiBuffer);
        osRecvMesg(msgQueue, 0, 1);
        entry = (u8 *)pfsSiBuffer;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                entry++;
            }
        }
        readFormat = *(__OSContRamReadFormat *)entry;
        status = (readFormat.rxsize & 0xC0) >> 4;
        if (status == 0) {
            if (readFormat.datacrc != __osContDataCrc(data)) {
                status = __osPfsGetStatus(msgQueue, channel);
                if (status != 0) {
                    __osSiRelAccess();
                    return status;
                }
                status = 4;
            }
        } else {
            status = 1;
        }
        if (status != 4) {
            break;
        }
    } while (retriesLeft-- >= 0);
    __osSiRelAccess();
    return status;
}
