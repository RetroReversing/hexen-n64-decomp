#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 cacheLump(void *, s32);
extern s32 introFirePalette;
extern char introFirePaletteLumpName[];

/* Loads the FIREPAL lump into the cache the first time the intro needs it; later calls do nothing. */ void loadIntroFirePalette(void) {
    if (introFirePalette == 0) {
        introFirePalette = cacheLump(introFirePaletteLumpName, 1);
    }
}

