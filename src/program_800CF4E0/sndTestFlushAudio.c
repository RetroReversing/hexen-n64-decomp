#include "common.h"

void intermissionFlushAudio(void); /* matched callee */
extern s16 D_80136E88;

/* Sound test helper: clears the D_80136E88 flag, flushes queued audio, then sets the flag again. */
void sndTestFlushAudio(s32 unused) {
    D_80136E88 = 0;
    intermissionFlushAudio();
    D_80136E88 = 1;
}
