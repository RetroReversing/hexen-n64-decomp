#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
typedef struct memblock_s {
    s32 size;
    void *user;
    struct memblock_s *next;
    struct memblock_s *prev;
} memblock_t;
typedef struct {
    s32 size;
    memblock_t blocklist;
    memblock_t *rover;
} memzone_t;
memzone_t *getZoneHeapBase(s32 *);
void *zMalloc();
extern memzone_t *mainZone;
extern memzone_t *secondaryZone;
extern s32 *patchScaleBuf;
extern s32 *smallZoneBuf;

/* Sets up the main zone heap, carves a 1.2 MB secondary zone out of it, then allocates the patch scale buffer and a small buffer. */
void initZoneHeaps(void) {
    memblock_t *block;
    s32 heapSize;

    mainZone = getZoneHeapBase(&heapSize);
    mainZone->size = heapSize;
    mainZone->blocklist.next = mainZone->blocklist.prev = block = (memblock_t *) ((u8 *) mainZone + sizeof(memzone_t));
    mainZone->blocklist.user = (void *) mainZone;
    mainZone->blocklist.size = 0x01000000;
    mainZone->rover = block;
    block->prev = block->next = &mainZone->blocklist;
    block->user = 0;
    block->size = mainZone->size - sizeof(memzone_t);

    secondaryZone = zMalloc(0x12C000, 1, 0, &mainZone);
    secondaryZone->size = 0x12C000;
    secondaryZone->blocklist.next = secondaryZone->blocklist.prev = block = (memblock_t *) ((u8 *) secondaryZone + sizeof(memzone_t));
    secondaryZone->blocklist.user = (void *) secondaryZone;
    secondaryZone->blocklist.size = 0x01000000;
    secondaryZone->rover = block;
    block->prev = block->next = &secondaryZone->blocklist;
    block->user = 0;
    block->size = secondaryZone->size - sizeof(memzone_t);

    patchScaleBuf = zMalloc(0x10000, 1, 0, &secondaryZone);
    smallZoneBuf = zMalloc(0x8000, 1, 0);
}

