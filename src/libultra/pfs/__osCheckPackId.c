#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osCheckPackId in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 pad[0x39];
    u8 activebank;
} OSPfs;
typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8 banks;
    u8 version;
    u16 checksum;
    u16 inverted_checksum;
} __OSPackId;
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);

/* Validates the controller pack's ID block: finds one of the three ID copies with a good checksum, then rewrites the other copies from it; returns 10 if none is valid. */ /* Validates the controller pack's ID block: finds one of the three ID copies with a good checksum, then rewrites the other copies from it; returns 10 if none is valid. */ s32 __osCheckPackId(OSPfs *pfs, __OSPackId *temp)
{
    u16 index[4];
    s32 err = 0;
    u16 calcSum;
    u16 calcInvSum;
    int validCopy;
    int copyNum;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        err = __osPfsSelectBank(pfs);
        if (err != 0) return err;
    }
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (validCopy = 1; validCopy < 4; validCopy++) {
        err = pfsReadBlock(pfs->queue, pfs->channel, index[validCopy], (u8 *)temp);
        if (err != 0) return err;
        __osIdCheckSum((u16 *)temp, &calcSum, &calcInvSum);
        if (temp->checksum == calcSum && temp->inverted_checksum == calcInvSum)
            break;
    }
    if (validCopy == 4)
        return 10;
    for (copyNum = 0; copyNum < 4; copyNum++) {
        if (copyNum != validCopy) {
            err = pfsWriteBlock(pfs->queue, pfs->channel, index[copyNum], (u8 *)temp, 1);
            if (err != 0) return err;
        }
    }
    return 0;
}

