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
typedef struct { __OSInode inode; u8 bank; u8 map[256]; } __OSInodeCache;
s32 pfsLoadIdBlock(OSPfs *pfs);
s32 pfsBuildCrossLinkMap(OSPfs *pfs, __OSInodeCache *cache);
s32 pfsCountPageRefs(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache);
#define CHECK_IPAGE(p) (((p).ipage >= pfs->inode_start_page) && ((p).inode_t.bank < pfs->banks) && ((p).inode_t.page >= 0x01) && ((p).inode_t.page < 0x80))
#define ERRCK(fn) ret = fn; if (ret != 0) return ret
#define SET_ACTIVEBANK_TO_ZERO() if (pfs->activebank != 0) { pfs->activebank = 0; ERRCK(__osPfsSelectBank(pfs)); }
/* Checks the pack's directory and inode tables for broken page chains and cross-links, clears damaged directory entries, rewrites the inode tables, and sets or clears the PFS fixed flag. */
s32 osPfsChecker(OSPfs *pfs) {
    int idx;
    s32 ret;
    __OSInodeUnit page;
    __OSInode cleanInode;
    __OSInode inode;
    __OSDir dirEntry;
    __OSInodeUnit dirStartPage[16];
    __OSInodeCache inodeCache;
    int fixedCount = 0;
    u8 bank;
    s32 refDelta;
    s32 prevRefs;
    int firstPage;

    ret = __osCheckId(pfs);
    if (ret == 2) ret = pfsLoadIdBlock(pfs);
    if (ret != 0) return ret;
    ERRCK(pfsBuildCrossLinkMap(pfs, &inodeCache));
    for (idx = 0; idx < pfs->dir_size; idx++) {
        ERRCK(pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + idx, (u8 *)&dirEntry));
        if (dirEntry.company_code != 0 && dirEntry.game_code != 0) {
            page = dirEntry.start_page;
            prevRefs = refDelta = 0;
            bank = 255;
            while (CHECK_IPAGE(page)) {
                if (bank != page.inode_t.bank) {
                    bank = page.inode_t.bank;
                    ret = __osPfsRWInode(pfs, &inode, 0, bank);
                    if (ret != 0 && ret != 3) return ret;
                }
                if ((refDelta = pfsCountPageRefs(pfs, page, &inodeCache) - prevRefs) != 0) break;
                prevRefs = 1;
                page = inode.inode_page[page.inode_t.page];
            }
            if (refDelta != 0 || page.ipage != 1) {
                dirEntry.company_code = 0;
                dirEntry.game_code = 0;
                dirEntry.start_page.ipage = 0;
                dirEntry.status = 0;
                dirEntry.data_sum = 0;
                SET_ACTIVEBANK_TO_ZERO();
                ERRCK(pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + idx, (u8 *)&dirEntry, 0));
                fixedCount++;
            }
        } else {
            if (dirEntry.company_code != 0 || dirEntry.game_code != 0) {
                dirEntry.company_code = 0;
                dirEntry.game_code = 0;
                dirEntry.start_page.ipage = 0;
                dirEntry.status = 0;
                dirEntry.data_sum = 0;
                SET_ACTIVEBANK_TO_ZERO();
                ERRCK(pfsWriteBlock(pfs->queue, pfs->channel, pfs->dir_table + idx, (u8 *)&dirEntry, 0));
                fixedCount++;
            }
        }
    }
    for (idx = 0; idx < pfs->dir_size; idx++) {
        ERRCK(pfsReadBlock(pfs->queue, pfs->channel, pfs->dir_table + idx, (u8 *)&dirEntry));
        if (dirEntry.company_code != 0 && dirEntry.game_code != 0 && dirEntry.start_page.ipage >= (u16)pfs->inode_start_page) {
            dirStartPage[idx].ipage = dirEntry.start_page.ipage;
        } else {
            dirStartPage[idx].ipage = 0;
        }
    }
    for (bank = 0; bank < pfs->banks; bank++) {
        ret = __osPfsRWInode(pfs, &inode, 0, bank);
        if (ret != 0 && ret != 3) return ret;
        firstPage = (bank > 0) ? 1 : pfs->inode_start_page;
        for (idx = 0; idx < firstPage; idx++) {
            cleanInode.inode_page[idx].ipage = inode.inode_page[idx].ipage;
        }
        for (; idx < 128; idx++) {
            cleanInode.inode_page[idx].ipage = 3;
        }
        for (idx = 0; idx < pfs->dir_size; idx++) {
            while (dirStartPage[idx].inode_t.bank == bank && dirStartPage[idx].ipage >= (u16)pfs->inode_start_page) {
                u8 pageNo = dirStartPage[idx].inode_t.page;
                dirStartPage[idx] = cleanInode.inode_page[pageNo] = inode.inode_page[pageNo];
            }
        }
        ERRCK(__osPfsRWInode(pfs, &cleanInode, 1, bank));
    }
    if (fixedCount) {
        pfs->status |= 2;
    } else {
        pfs->status &= ~2;
    }
    return 0;
}
