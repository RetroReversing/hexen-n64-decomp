#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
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
u32 osGetCount(void);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);
/* libultra: rebuilds a damaged controller pak ID block by writing new ID data to the pak's bank blocks and verifying it reads back correctly. */ s32 __osRepairPackId(OSPfs *pfs, __OSPackId *badid, __OSPackId *newid) {
    s32 ret = 0;
    u8 temp[32];
    u8 comp[32];
    u8 mask = 0;
    int i;
    int bank = 0;
    u16 index[4];

    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
    }
    newid->repaired = -1;
    newid->random = osGetCount();
    newid->serial_mid = badid->serial_mid;
    newid->serial_low = badid->serial_low;
    bank = 0;
    while (bank < 62) {
        pfs->activebank = bank;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) return ret;
        ret = pfsReadBlock(pfs->queue, pfs->channel, 0, temp);
        if (ret != 0) return ret;
        temp[0] = bank | 0x80;
        for (i = 1; i < 32; i++) {
            temp[i] = ~temp[i];
        }
        ret = pfsWriteBlock(pfs->queue, pfs->channel, 0, temp, 0);
        if (ret != 0) return ret;
        ret = pfsReadBlock(pfs->queue, pfs->channel, 0, comp);
        if (ret != 0) return ret;
        for (i = 0; i < 32; i++) {
            if (comp[i] != temp[i]) break;
        }
        if (i != 32) break;
        if (bank > 0) {
            pfs->activebank = 0;
            ret = __osPfsSelectBank(pfs);
            if (ret != 0) return ret;
            ret = pfsReadBlock(pfs->queue, pfs->channel, 0, temp);
            if (ret != 0) return ret;
            if (temp[0] != 0x80) break;
        }
        bank++;
    }
    pfs->activebank = 0;
    ret = __osPfsSelectBank(pfs);
    if (ret != 0) return ret;
    mask = (bank > 0) ? 1 : 0;
    newid->deviceid = (badid->deviceid & (u16)~1) | mask;
    newid->banks = bank;
    newid->version = badid->version;
    __osIdCheckSum((u16 *)newid, &newid->checksum, &newid->inverted_checksum);
    index[0] = 1;
    index[1] = 3;
    index[2] = 4;
    index[3] = 6;
    for (i = 0; i < 4; i++) {
        ret = pfsWriteBlock(pfs->queue, pfs->channel, index[i], (u8 *)newid, 1);
        if (ret != 0) return ret;
    }
    ret = pfsReadBlock(pfs->queue, pfs->channel, 1, temp);
    if (ret != 0) return ret;
    for (i = 0; i < 32; i++) {
        if (temp[i] != ((u8 *)newid)[i]) return 0xA;
    }
    return 0;
}

