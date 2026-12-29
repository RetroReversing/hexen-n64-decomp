#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct mb_s { s32 size; void **user; struct mb_s *next, *prev; } mb_t;
typedef struct { u8 pad[0x14]; mb_t *rover; } mz_t;
extern mz_t *mainZone, *secondaryZone;

/* Frees a zone block, clearing its owner pointer, then merges it with any free neighbour before and after it and moves the zone rovers off the merged blocks. */ void zoneFree(void *ptr) {
    mb_t *block;
    mb_t *neighbor;

    block = (mb_t *) ((u8 *) ptr - 0x10);
    if ((u32) block->user > 0x100) {
        *block->user = 0;
    }
    block->user = NULL;
    block->size &= 0xFFFFFF;
    neighbor = block->prev;
    if (!neighbor->user) {
        neighbor->size += block->size;
        neighbor->next = block->next;
        neighbor->next->prev = neighbor;
        if (block == mainZone->rover) {
            mainZone->rover = neighbor;
        }
        if (block == secondaryZone->rover) {
            secondaryZone->rover = neighbor;
        }
        block = neighbor;
    }
    neighbor = block->next;
    if (!neighbor->user) {
        block->size += neighbor->size & 0xFFFFFF;
        block->next = neighbor->next;
        block->next->prev = block;
        if (neighbor == mainZone->rover) {
            mainZone->rover = block;
        }
        if (neighbor == secondaryZone->rover) {
            secondaryZone->rover = block;
        }
    }
}

