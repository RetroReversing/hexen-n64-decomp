#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 eventQueueTail;
extern s32 eventQueue[];

typedef struct {
    s32 w[4];
} Ent;

/* Copies a 16-byte input event into the ring queue and advances the tail (wraps at 256 entries). */ void eventQueuePush(Ent *event) {
    Ent *slot;
    s32 tail;

    tail = eventQueueTail;
    slot = (Ent *)((s8 *)eventQueue + tail * 0x10);
    *slot = *event;
    eventQueueTail = tail + 1;
    eventQueueTail = tail + 1;
    eventQueueTail &= 0xFF;
}

