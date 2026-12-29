#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern u8 noteExtBuf[];
extern u8 hexenNoteName[];

/* Checks a Controller Pak note: the 16-byte game name must equal "HEXEN" (encoded) and the
   4-byte extension must be all zero. Returns 1 if both match, otherwise 0. */
s32 isHexenNote(u8 *gameName, u8 *ext) {
    s32 i;
    s32 ok;

    noteExtBuf[0] = 0;
    ok = 1;
    for (i = 0; i < 16; i++) {
        if (gameName[i] != hexenNoteName[i]) {
            ok = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (ext[i] != noteExtBuf[i]) {
            ok = 0;
        }
    }
    if (ok) {
        return ok;
    }
    return 0;
}

