#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);

/* Starts sound 0x67 for a mobj of type 0x15C (s16 type field at 0x82) and sound 0 for any other type. */ /* Starts sound 0x67 for a mobj of type 0x15C (u16 type field at 0x82) and sound 0 for any other type. */ void mobjStartTypeSound(void *mo) {
    s32 sfxId;

    if (*(s16 *)((char *)mo + 0x82) == 0x15C) {
        sfxId = 0x67;
    } else {
        sfxId = 0;
    }
    startSound((s32)mo, sfxId);
}
