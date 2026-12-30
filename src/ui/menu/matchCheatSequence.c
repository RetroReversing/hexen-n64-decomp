#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s16 cheatEntryCount;
extern s16 cheatInputBuffer[];
void startSound(s32, s32);
/* Compares the typed cheat buffer with a cheat code (terminated by -1). On a match, plays the cheat sound and returns 1. */
s32 matchCheatSequence(s16 *code) {
    s32 i;

    for (i = 0; i < cheatEntryCount; i++) {
        if (code[i] == -1 || code[i] != cheatInputBuffer[i]) {
            return 0;
        }
    }
    if (code[i] != -1) {
        return 0;
    }
    startSound(0, 0x36);
    return 1;
}
