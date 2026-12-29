#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 confirmMessageTable;
extern char D_8013C664[];
void sndTestFlushAudio(s32);
s32 getLumpNumForName(char *);
void *cacheLumpNum(s32, s32);
void loadSongData(void *);
void sfxLoadSongChannels(s32);
/* Sound test: option 1 or 0 steps confirmMessageTable forward or back (wrapping 1..37); any other value loads that song's lump and starts its channels. */ void sndTestCycleSong(s32 option) {
    switch (option) {
    case 1:
        if (++confirmMessageTable == 0x26) {
            confirmMessageTable = 1;
        }
        break;
    case 0:
        if (--confirmMessageTable == 0) {
            confirmMessageTable = 0x25;
        }
        break;
    default:
        sndTestFlushAudio(0);
        loadSongData(cacheLumpNum(getLumpNumForName(D_8013C664) + confirmMessageTable - 1, 3));
        sfxLoadSongChannels(0);
        break;
    }
}

