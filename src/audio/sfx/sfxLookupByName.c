#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 stringCompare(s32 *, s32);
extern s32 sfxInfo;

/* Returns the index of the sound effect whose name matches, or 0 if there is no match. sfxInfo entries are 9 words (0x24 bytes), the name is the first field, and there are 245 entries. */
s32 sfxLookupByName(s32 name) {
    s32 *entry;
    s32 i;

    entry = &sfxInfo;
    i = 0;
    do {
        if (stringCompare(entry, name) == 0) {
            return i;
        }
        i += 1;
        entry += 9;
    } while (i != 0xF5);
    return 0;
}

