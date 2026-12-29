#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct mb_s { u32 sizetag; void *user; struct mb_s *next; } mb_t;
typedef struct { s32 size; mb_t blocklist; } mz_t;
extern mz_t *secondaryZone;

/* Walks the secondary zone's block list and raises each allocated block tagged 0x62 or 0x63 by one (0x63 or 0x64). */ void zoneBumpSecondaryTags(void) {
    mb_t *zblock;
    u32 blockTag;
    mb_t *listHead;

    listHead = &secondaryZone->blocklist;

    zblock = listHead->next;
    do {
        if (zblock->user) {
            blockTag = zblock->sizetag >> 24;
            if (blockTag >= 0x62 && blockTag < 0x64) {
                blockTag++;
                zblock->sizetag &= 0xFFFFFF;
                zblock->sizetag |= blockTag << 24;
            }
        }
        zblock = zblock->next;
    } while (zblock != listHead);
}

