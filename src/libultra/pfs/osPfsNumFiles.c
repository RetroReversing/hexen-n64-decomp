#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osPfsNumFiles in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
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
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;

s32 __osCheckId(OSPfs *pfs);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);

/* Counts the used save files on a controller pak by scanning its directory, and reports the directory size as the maximum. Returns 0 on success or an error code. */
/* Counts the used save files on a controller pak by scanning its directory, and reports the directory size as the maximum. Returns 0 on success or an error code. */ s32 osPfsNumFiles(OSPfs *pfs, s32 *maxFiles, s32 *filesUsed) {
    int i;
    s32 ret;
    __OSDir dir;
    int usedCount;

    usedCount = 0;
    if ((pfs->status & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    if (pfs->activebank != 0) {
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    for (i = 0; i < pfs->dir_size; i++) {
        ret = pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + i, (u8 *)&dir);
        if (ret != 0) {
            return ret;
        }
        if (dir.company_code != 0 && dir.game_code != 0) {
            usedCount++;
        }
    }
    *filesUsed = usedCount;
    *maxFiles = pfs->dir_size;
    return 0;
}
