#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s16 eventSentFlags[];
void eventQueuePush(s32 *);

/* Posts an event with data eventType to the event queue the first time it is called for that type, then marks the type as sent. */ void eventPostOnce(s32 eventType) {
    s32 sp20[4];

    if (eventSentFlags[eventType] == 0) {
        sp20[1] = eventType;
        sp20[0] = 0;
        eventQueuePush(sp20);
        eventSentFlags[eventType] = -1;
    }
}
