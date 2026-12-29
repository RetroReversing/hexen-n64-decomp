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
void __osPackRamReadData(int channel, u16 address);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
s32 osRecvMesg(void *mq, void **msg, s32 flag);
u8 __osContDataCrc(u8 *data);
s32 __osPfsGetStatus(void *queue, int channel);

/* Reads one 32-byte block of controller-pak RAM at address over the SI bus, retrying on checksum errors, and copies it to buffer. Returns 0 on success or an error code. */ s32 pfsReadBlock(void *mq, int channel, u16 address, u8 *buffer) {
    s32 ret;
    s32 i;
    u8 *ptr;
    __OSContRamReadFormat ramreadformat;
    int retry;

    retry = 2;
    __osSiGetAccess();
    __osContLastCmd = 2;
    __osPackRamReadData(channel, address);
    ret = __osSiRawStartDma(1, pfsSiBuffer);
    osRecvMesg(mq, 0, 1);
    do {
        ret = __osSiRawStartDma(0, pfsSiBuffer);
        osRecvMesg(mq, 0, 1);
        ptr = (u8 *)pfsSiBuffer;
        if (channel != 0) {
            for (i = 0; i < channel; i++) {
                ptr++;
            }
        }
        ramreadformat = *(__OSContRamReadFormat *)ptr;
        ret = (ramreadformat.rxsize & 0xC0) >> 4;
        if (ret == 0) {
            if (ramreadformat.datacrc != __osContDataCrc(ramreadformat.data)) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret != 0) {
                    __osSiRelAccess();
                    return ret;
                }
                ret = 4;
            } else {
                for (i = 0; i < 32; i++) {
                    *buffer++ = ramreadformat.data[i];
                }
            }
        } else {
            ret = 1;
        }
        if (ret != 4) {
            break;
        }
    } while (retry-- >= 0);
    __osSiRelAccess();
    return ret;
}

