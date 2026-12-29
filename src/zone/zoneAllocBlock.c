#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct memblock_s { u32 size; void **user; struct memblock_s *next, *prev; } memblock_t;
typedef struct { s32 size; memblock_t blocklist; memblock_t *rover; } memzone_t;
extern memzone_t *mainZone, *secondaryZone;
void zoneFreeTagsAllZones(s32, s32);
void zoneFree(void *);
/* Allocates size bytes with a purge tag from the zone, evicting purgeable blocks as needed (the Doom Z_Malloc allocator); links the block to user if it is non-null. */ void *zoneAllocBlock(memzone_t *mainzone, s32 size, s32 tag, void *user) {
    u32 extra;
    memblock_t *start, *rover, *new, *base;
    size += sizeof(memblock_t);
    size = (size + 7) & ~7;
    base = mainzone->rover;
    if (!base->prev->user) base = base->prev;
    rover = base;
    start = base->prev;
    do {
        if (rover == start) {
            size -= sizeof(memblock_t);
            if (tag == 0x33) return ((void *)0);
            if (tag < 0x61) mainzone = secondaryZone;
            else if (tag == 0x61) mainzone = mainZone;
            if (mainzone == secondaryZone) zoneFreeTagsAllZones(0x62, 0xFF);
            { void *r = zoneAllocBlock(mainzone, size, tag, user); return r; }
        }
        if (rover->user) {
            if ((rover->size >> 24) < 100) base = rover = rover->next;
            else {
                mainzone->rover = base;
                zoneFree((byte *)rover + sizeof(memblock_t));
                base = mainzone->rover;
                rover = base->next;
            }
        } else rover = rover->next;
    } while (base->user || (base->size & 0xFFFFFF) < size);
    extra = (base->size & 0xFFFFFF) - size;
    if (extra > 0x30) {
        new = (memblock_t *)((byte *)base + size);
        new->size = extra;
        new->user = ((void *)0);
        new->prev = base;
        new->next = base->next;
        new->next->prev = new;
        base->next = new;
        base->size = size;
    }
    if (user) {
        base->user = user;
        if (user != (void *)2) *(void **)user = (void *)((byte *)base + sizeof(memblock_t));
    } else base->user = (void *)2;
    base->size &= 0xFFFFFF;
    base->size |= tag << 24;
    mainzone->rover = base->next;
    return (void *)((byte *)base + sizeof(memblock_t));
}

