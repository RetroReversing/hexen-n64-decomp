#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { u8 pad[0x220C]; char names[1][17]; } pak_t;
extern s32 pakSlotFile[], nameEntrySlot, nameEntryCursor, nameEntryLen;
extern char nameEntryBuf[18];
extern pak_t *pakInfo;
/* Starts name entry for a save slot: clears the entry buffer and, for an existing controller-pak file, copies its saved name into it. */ void beginSaveNameEntry(s32 slot) {
    s32 charIdx;
    char ch;
    if (pakSlotFile[slot] == -1) return;
    nameEntrySlot = slot;
    nameEntryCursor = nameEntryLen = 0;
    for (charIdx = 0; charIdx < 18; charIdx++) nameEntryBuf[charIdx] = 0;
    if (pakSlotFile[slot] != -2) {
        nameEntryLen = -1;
        for (charIdx = 0; charIdx < 16; charIdx++) {
            ch = pakInfo->names[pakSlotFile[slot]][charIdx];
            if (ch == 0) {
                nameEntryLen = charIdx;
                nameEntryCursor = 0x26;
                break;
            }
            nameEntryBuf[charIdx] = ch;
        }
        if (nameEntryLen < 0) nameEntryLen = 16;
    }
}

