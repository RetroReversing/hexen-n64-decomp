#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 readSaveS32(void);
extern s32 quakeIntensity[4];
/* Reads the four saved quake intensity values back from the save stream. */ void restoreQuakeIntensity(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        quakeIntensity[i] = readSaveS32();
    }
}

