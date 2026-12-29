#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern char stairQueue[];
extern s32 stairQueueTail;

/* Appends a sector, step type and height to the 32-entry stair queue ring. */ void stairQueuePush(s32 sector, s32 type, s32 height) {
    s32 tail;
    s32 *entry;

    tail = stairQueueTail;
    entry = (s32 *)(stairQueue + tail * 12);
    entry[0] = sector;
    entry[1] = type;
    entry[2] = height;
    stairQueueTail = (tail + 1) % 32;
}
