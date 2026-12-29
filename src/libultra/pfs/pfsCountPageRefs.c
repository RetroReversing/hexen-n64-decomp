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
typedef struct { __OSInode inode; u8 bank; u8 map[256]; } __OSInodeCache;
s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Counts how many inode slots, across the banks that can hold filePage, point at it.
 * Stops at 2 hits and returns 2, since two references are enough to know the page is shared. */
s32 pfsCountPageRefs(OSPfs *pfs, __OSInodeUnit filePage, __OSInodeCache *cache) {
    int inodeIdx;
    int mapIdx;
    int hits;
    u8 bank;
    int firstInodeIdx;
    s32 ret;

    hits = 0;
    ret = 0;
    mapIdx = (filePage.inode_t.page / 4) + (filePage.inode_t.bank % 8) * 32;
    for (bank = 0; bank < pfs->banks; bank++) {
        firstInodeIdx = bank > 0 ? 1 : pfs->inode_start_page;
        if (bank == filePage.inode_t.bank || cache->map[mapIdx] & (1 << (bank % 8))) {
            if (bank != cache->bank) {
                ret = __osPfsRWInode(pfs, &cache->inode, 0, bank);
                if (ret != 0 && ret != 3) return ret;
                cache->bank = bank;
            }
            for (inodeIdx = firstInodeIdx; hits < 2 && (inodeIdx < 128); inodeIdx++) {
                if (cache->inode.inode_page[inodeIdx].ipage == filePage.ipage) hits++;
            }
            if (hits >= 2) return 2;
        }
    }
    return hits;
}
