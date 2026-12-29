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
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} __OSInodeUnit;
typedef struct { __OSInodeUnit inode_page[128]; } __OSInode;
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
s32 osPfsFindFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name, s32 *file_no);
s32 __osPfsReleasePages(OSPfs *pfs, __OSInode *inode, u8 start_page, u16 *sum, u8 bank, __OSInodeUnit *last_page, int flag);
s32 __osCheckId(OSPfs *pfs);
s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);
s32 __osPfsSelectBank(OSPfs *pfs);
s32 pfsReadBlock(void *mq, s32 channel, u16 address, u8 *buffer);
s32 pfsWriteBlock(void *mq, s32 channel, u16 address, u8 *buffer, s32 force);
s32 osPfsFreeBlocks(OSPfs *pfs, s32 *bytes_not_used);
s32 __osPfsDeclearPage(OSPfs *pfs, __OSInode *inode, int size_in_pages, int *first_page, u8 bank, int *decleared, int *last_page);
/* Allocates a controller pak file: checks the name is free, reserves enough free pages across the banks, links them into an inode chain and writes the directory entry. */
s32 osPfsAllocateFile(OSPfs *pfs, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extName, int fileSizeInBytes, s32 *fileNo) {
    int startPage;
    int pagesAllocated;
    int lastPage;
    int oldLastPage = 0;
    int j;
    int pagesNeeded;
    int pagesLeft;
    __OSInode inode;
    __OSInode backupInode;
    __OSDir newDir;
    u8 bank;
    u8 oldBank = 0;
    int count = 0;
    s32 freeBytes;
    __OSInodeUnit firstPage;
    s32 ret;

    if (companyCode == 0 || gameCode == 0) return 5;
    pagesLeft = pagesNeeded = (fileSizeInBytes + 256 - 1) / 256;
    if (!(pfs->status & 1)) return 5;
    if (__osCheckId(pfs) == 2) return 2;
    ret = osPfsFindFile(pfs, companyCode, gameCode, gameName, extName, fileNo);
    if (ret != 0 && ret != 5) return ret;
    if (*fileNo != -1) return 9;
    ret = osPfsFreeBlocks(pfs, &freeBytes);
    if (fileSizeInBytes > freeBytes) return 7;
    if (pagesNeeded != 0) {
    ret = osPfsFindFile(pfs, 0, 0, 0, 0, fileNo);
    if (ret != 0 && ret != 5) return ret;
    if (*fileNo == -1) return 8;
    for (bank = 0; bank < pfs->banks; bank++) {
        ret = __osPfsRWInode(pfs, &inode, 0, bank);
        if (ret != 0) return ret;
        ret = __osPfsDeclearPage(pfs, &inode, pagesLeft, &startPage, bank, &pagesAllocated, &lastPage);
        if (ret != 0) return ret;
        if (startPage != -1) {
            if (count == 0) {
                firstPage.inode_t.page = startPage;
                firstPage.inode_t.bank = bank;
            } else {
                backupInode.inode_page[oldLastPage].inode_t.bank = bank;
                backupInode.inode_page[oldLastPage].inode_t.page = startPage;
                ret = __osPfsRWInode(pfs, &backupInode, 1, oldBank);
                if (ret != 0) return ret;
            }
            for (j = 0; j < 128; j++) {
                backupInode.inode_page[j].ipage = inode.inode_page[j].ipage;
            }
            oldBank = bank;
            oldLastPage = lastPage;
            count++;
            if (pagesLeft > pagesAllocated) {
                pagesLeft -= pagesAllocated;
            } else {
                pagesLeft = 0;
                break;
            }
        }
    }
    if (pagesLeft > 0 || startPage == -1) return 3;
    backupInode.inode_page[oldLastPage].inode_t.bank = bank;
    backupInode.inode_page[oldLastPage].inode_t.page = startPage;
    ret = __osPfsRWInode(pfs, &backupInode, 1, oldBank);
    if (ret != 0) return ret;
    newDir.start_page = firstPage;
    newDir.company_code = companyCode;
    newDir.game_code = gameCode;
    newDir.data_sum = 0;
    for (j = 0; j < 16; j++) newDir.game_name[j] = *gameName++;
    for (j = 0; j < 4; j++) newDir.ext_name[j] = *extName++;
    ret = pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + *fileNo, (u8 *)&newDir, 0);
    if (ret != 0) return ret;
    return ret;
    }
    return 5;
}

