#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 sfxLookupByName(s32);
void startSoundAtVolume(void *, s32, s32);
s32 acsPopValue();
extern void *acsCurrentScript;
extern s32 acsSequenceNames;

/* ACS opcode: pops a volume and a sound name index, then plays that sound at the current line's sector sound origin (centred if there is no line). Returns 0. */ s32 acsPlaySoundAtLine(void) {
    s32 volume;
    void *origin;
    void *line;

    line = *(void **)((s8 *)acsCurrentScript + 0x10);
    origin = NULL;
    if (line != NULL) {
        origin = *(s32 *)((s8 *)line + 0x30) + 0x28;
    }
    volume = acsPopValue();
    startSoundAtVolume(origin, sfxLookupByName(((s32 *)acsSequenceNames)[acsPopValue()]), volume);
    return 0;
}

