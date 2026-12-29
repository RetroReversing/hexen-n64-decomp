#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void intermissionFlushAudio(void); /* matched callee */
extern s16 soundTestActive;

/* Sound test helper: clears the soundTestActive flag, flushes queued audio, then sets the flag again. */
void sndTestFlushAudio(s32 unused) {
    soundTestActive = 0;
    intermissionFlushAudio();
    soundTestActive = 1;
}

