#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 cacheLump(void *, s32);
extern s32 intermissionMode;
extern s32 intermissionPicHandle;
extern s32 clusterTextTics;
extern s32 intermissionPicLumpName;

/* Caches the INTERPIC background lump for the intermission screen when cluster text is showing or the intermission mode is 2. */
void loadInterPic(void) {
    if ((clusterTextTics != 0) || (intermissionMode == 2)) {
        intermissionPicHandle = cacheLump(&intermissionPicLumpName, 1);
    }
}

