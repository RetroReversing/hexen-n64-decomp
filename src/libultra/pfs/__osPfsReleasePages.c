#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osPfsReleasePages in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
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
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

s32 __osBlockSum(OSPfs *pfs, u8 pageNo, u16 *sum, u8 newBank);

/**
 * Describe __osPfsReleasePages.
 */
/* Walks a controller-pak inode chain from start_page, marking each page free and adding its block to the checksum; stops at the end of the chain or at a bank change. */ /* Walks a controller-pak inode chain from startPage, marking each page free and adding its block to the checksum; stops at the end of the chain or at a bank change. */ s32 __osPfsReleasePages(OSPfs *pfs, __OSInode *inode, u8 start_page, u16 *sum, u8 bank, __OSInodeUnit *last_page, int flag) {
    __OSInodeUnit nextPage;
    __OSInodeUnit prevPage;
    s32 ret;
    s32 offset;

    nextPage = inode->inode_page[start_page];
    if (nextPage.ipage != 1) {
        offset = (nextPage.inode_t.bank > 0) ? 1 : pfs->inode_start_page;
    } else {
        offset = (bank > 0) ? 1 : pfs->inode_start_page;
    }
    if (nextPage.inode_t.page < offset && nextPage.ipage != 1) {
        return 3;
    }
    *last_page = nextPage;
    if (flag == 1) {
        inode->inode_page[start_page].ipage = 3;
    }
    ret = __osBlockSum(pfs, start_page, sum, bank);
    if (ret != 0) {
        return ret;
    }
    if (nextPage.ipage == 1) {
        return 0;
    }
    while (nextPage.ipage >= pfs->inode_start_page) {
        prevPage = nextPage;
        nextPage = inode->inode_page[nextPage.inode_t.page];
        inode->inode_page[prevPage.inode_t.page].ipage = 3;
        ret = __osBlockSum(pfs, prevPage.inode_t.page, sum, bank);
        if (ret != 0) {
            return ret;
        }
        if (nextPage.inode_t.bank != bank) {
            break;
        }
    }
    if (nextPage.ipage >= pfs->inode_start_page) {
        inode->inode_page[nextPage.inode_t.page].ipage = 3;
    }
    *last_page = nextPage;
    return 0;
}

