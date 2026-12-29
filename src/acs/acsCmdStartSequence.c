#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern void *acsCurrentScript;
extern s32 acsSequenceNames;
s32 acsPopValue(s32);
void startSequenceByName(s32, s32);

/* ACS command: pops a sequence name index and starts that sequence at the sound origin of the script's line's front sector (origin 0 if the script has no line). */
s32 acsCmdStartSequence(void) {
    s32 origin;
    void *line;
    s32 idx;

    line = *(void **)((u8 *)acsCurrentScript + 0x10);
    origin = 0;
    if (line != NULL) {
        origin = *(s32 *)((u8 *)line + 0x30) + 0x28;
    }
    idx = acsPopValue(origin);
    startSequenceByName(origin, ((s32 *)acsSequenceNames)[idx]);
    return 0;
}

