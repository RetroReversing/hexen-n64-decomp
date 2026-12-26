#include "common.h"

extern s16 cheatEntryCount;
extern s16 cheatEntryBuffer[];
void startSound(s32, s32);
/* Compares the typed cheat buffer with a cheat code (terminated by -1). On a match, plays the cheat sound and returns 1. */
s32 matchCheatSequence(s16 *code) {
    s32 i;

    for (i = 0; i < cheatEntryCount; i++) {
        if (code[i] == -1 || code[i] != cheatEntryBuffer[i]) {
            return 0;
        }
    }
    if (code[i] != -1) {
        return 0;
    }
    startSound(0, 0x36);
    return 1;
}
