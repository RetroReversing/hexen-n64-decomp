#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u8 pad[0x24]; s32 f24; u8 pad2[0xF8-0x28]; } Voice;
extern Voice sfxChannels[20];
extern s32 intermissionLoaded;
void audioSetMusicState(s32); void gfxWaitTaskDone(void); void zoneFreeTagsAllZones(s32, s32);

/* Stops new audio work, waits until every sfx channel is idle and the graphics task is done, then frees the sound memory tags and clears intermissionLoaded. */
void audioFlushAndReset(void) {
    s32 channel, busy;

    audioSetMusicState(1);
    do {
        busy = 0;
        for (channel = 0; channel < 20; channel++) busy |= sfxChannels[channel].f24;
    } while (busy);
    gfxWaitTaskDone();
    zoneFreeTagsAllZones(3, 3);
    intermissionLoaded = 0;
}
