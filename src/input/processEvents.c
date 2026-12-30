#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 b[16]; } event_t;
extern s32 startupFrameCountdown, eventQueueTail, eventQueueHead;
extern event_t eventQueue[];
s32 specialEventResponder(event_t *);
s32 menuResponder(event_t *);
void inventoryResponder(event_t *);
/* Drains the input event queue each frame: flushes it during startup, otherwise passes each event to the special, menu and inventory responders in turn until one consumes it. */ void processEvents(void) {
    event_t *event;

    if (startupFrameCountdown) {
        eventQueueHead = eventQueueTail;
        return;
    }
    for (; eventQueueHead != eventQueueTail; eventQueueHead++, eventQueueHead &= 0xFF) {
        event = &eventQueue[eventQueueHead];
        if (specialEventResponder(event)) {
            continue;
        }
        if (menuResponder(event)) {
            continue;
        }
        inventoryResponder(event);
    }
}

