#include "common.h"

s32 cacheLump(void *, s32);
extern s32 intermissionMode;
extern s32 interPicLump;
extern s32 clusterTextTics;
extern s32 s_INTERPIC_801395D4;

/* Caches the INTERPIC background lump for the intermission screen when cluster text is showing or the intermission mode is 2. */
void loadInterPic(void) {
    if ((clusterTextTics != 0) || (intermissionMode == 2)) {
        interPicLump = cacheLump(&s_INTERPIC_801395D4, 1);
    }
}
