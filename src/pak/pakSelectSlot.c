#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 saveLoadStep;
extern s32 pakSlotFile[];
extern s32 nameEntrySlot;

/* If the pak slot has a file, selects it for name entry and lowers saveLoadStep by one. */
void pakSelectSlot(s32 slot) {
    if (pakSlotFile[slot] >= 0) {
        nameEntrySlot = slot;
        saveLoadStep -= 1;
    }
}

