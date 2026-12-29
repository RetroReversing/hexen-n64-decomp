#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800364E4 in Killer Instinct Gold (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in W.G. 3DHOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_80121454 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to __osBlockSum in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;

s32 __osSumcalc(u8 *ptr, s32 length);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);

/* Adds the checksums of the eight 32-byte blocks of one controller pak page, in the given bank, to *sum. */ s32 __osBlockSum(OSPfs *pfs, u8 pageNo, u16 *sum, u8 bank) {
    s32 i;
    s32 ret = 0;
    u8 block[32];

    pfs->activebank = bank;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 8; i++) {
        ret = pfsReadBlock(pfs->queue, pfs->channel, pageNo * 8 + i, block);
        if (ret != 0) {
            pfs->activebank = 0;
            __osPfsSelectBank(pfs);
            return ret;
        }
        *sum = *sum + __osSumcalc(block, 32);
    }
    pfs->activebank = 0;
    ret = __osPfsSelectBank(pfs);
    return ret;
}

