#include "common.h"

extern s32 loadGameState;
extern s32 pakSlotFile[];
extern s32 nameEntrySlot;

/* If the pak slot has a file, selects it for name entry and lowers loadGameState by one. */
void pakSelectSlot(s32 slot) {
    if (pakSlotFile[slot] >= 0) {
        nameEntrySlot = slot;
        loadGameState -= 1;
    }
}
