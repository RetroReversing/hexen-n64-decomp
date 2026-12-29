#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osPfsReadWriteFile in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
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
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 __osPfsGetNextPage(OSPfs *pfs, u8 *bank, __OSInode *inode, __OSInodeUnit *page);

/* Reads or writes a file's 32-byte blocks through its controller-pak inode chain, switching banks as needed; flag 0 reads, flag 1 writes and marks the file used. */ /* Reads or writes a file's 32-byte blocks through its controller-pak inode chain, switching banks as needed; flag 0 reads, flag 1 writes and marks the file used. */ s32 osPfsReadWriteFile(OSPfs *pfs, s32 fileNo, u8 flag, int offset, int sizeInBytes, u8 *dataBuffer) {
    s32 ret;
    __OSDir dir;
    __OSInode inode;
    __OSInodeUnit curPage;
    int blockInPage;
    int blocksLeft;
    u8 *buffer;
    u8 bank;
    u16 pakBlock;

    if (fileNo >= pfs->dir_size || fileNo < 0) {
        return 5;
    }
    if (sizeInBytes <= 0 || (sizeInBytes % 32) != 0) {
        return 5;
    }
    if (offset < 0 || (offset % 32) != 0) {
        return 5;
    }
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
    ret = pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *)&dir);
    if (ret != 0) {
        return ret;
    }
    if (!(dir.start_page.ipage >= pfs->inode_start_page && dir.start_page.inode_t.bank < pfs->banks
          && dir.start_page.inode_t.page > 0 && dir.start_page.inode_t.page < 128)) {
        if (dir.start_page.ipage == 1) {
            return 5;
        }
        return 3;
    }
    if (flag == 0 && (dir.status & 2) == 0) {
        return 6;
    }
    bank = 255;
    blockInPage = offset / 32;
    curPage = dir.start_page;
    while (blockInPage >= 8) {
        ret = __osPfsGetNextPage(pfs, &bank, &inode, &curPage);
        if (ret != 0) {
            return ret;
        }
        blockInPage -= 8;
    }
    blocksLeft = sizeInBytes / 32;
    buffer = dataBuffer;
    while (blocksLeft > 0) {
        if (blockInPage == 8) {
            ret = __osPfsGetNextPage(pfs, &bank, &inode, &curPage);
            if (ret != 0) {
                return ret;
            }
            blockInPage = 0;
        }
        if (pfs->activebank != curPage.inode_t.bank) {
            pfs->activebank = curPage.inode_t.bank;
            ret = __osPfsSelectBank(pfs);
            if (ret != 0) {
                return ret;
            }
        }
        pakBlock = curPage.inode_t.page * 8 + blockInPage;
        if (flag == 0) {
            ret = pfsReadBlock(pfs->queue, pfs->channel, pakBlock, buffer);
        } else {
            ret = pfsWriteBlock(pfs->queue, pfs->channel, pakBlock, buffer, 0);
        }
        if (ret != 0) {
            return ret;
        }
        buffer += 32;
        blockInPage++;
        blocksLeft--;
    }
    if (flag == 1 && !(dir.status & 2)) {
        dir.status |= 2;
        pfs->activebank = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
        ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + fileNo, (u8 *)&dir, 0);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}

