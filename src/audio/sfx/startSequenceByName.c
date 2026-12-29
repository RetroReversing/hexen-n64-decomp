#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 stringCompare(s32, void *);
void startSequence(s32, s32);
extern u8 sequenceTable[];

/* Finds the sequence whose name matches name in sequenceTable and starts it from origin; does nothing if no entry matches. */ void startSequenceByName(s32 origin, s32 name) {
    u8 *entry;
    s32 index;

    entry = sequenceTable;
    index = 0;
    do {
        if (stringCompare(name, entry) == 0) {
            startSequence(origin, index);
            return;
        }
        index += 1;
        entry += 0x28;
    } while (index != 0x15);
}

