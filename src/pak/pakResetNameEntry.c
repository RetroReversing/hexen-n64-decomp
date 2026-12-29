#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 pakSlotFile[];
extern s32 nameEntrySlot;
extern s32 nameEntryCursor;

/* Marks the pak save slot as empty (-1), then resets the name entry slot to none and the cursor to 0. */
void pakResetNameEntry(void) {
    s32 i;

    for (i = 0; i < 1; i++) {
        pakSlotFile[i] = -1;
    }
    nameEntrySlot = -1;
    nameEntryCursor = 0;
}

