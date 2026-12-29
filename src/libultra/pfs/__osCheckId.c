#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osCheckId in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 pad[0x39];
    u8 activebank;
} OSPfs;
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);

/* Reads the controller pak's ID block and compares it with the ID stored in the pfs; returns 0 if they match, 2 if not, or a PFS error code. */ /* Reads the controller pak's ID block and compares it with the ID stored in the pfs; returns 0 if they match, 2 if not, or a PFS error code. */ s32 __osCheckId(OSPfs *pfs)
{
    int i;
    u8 pakId[32];
    s32 result;

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        result = __osPfsSelectBank(pfs);
        if (result != 0) return result;
    }
    result = pfsReadBlock(pfs->queue, pfs->channel, 1, pakId);
    if (result != 0) {
        if (result != 2) return result;
        result = pfsReadBlock(pfs->queue, pfs->channel, 1, pakId);
        if (result != 0) return result;
    }
    for (i = 0; i < 32; i++) {
        if (pfs->id[i] != pakId[i]) return 2;
    }
    return 0;
}

