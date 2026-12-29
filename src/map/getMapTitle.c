#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 clampMapNumber();
extern char mapInfo[];

/* Returns the title of the current map: mapInfo entries are 0x40 bytes, with the title 6 bytes in. */
char *getMapTitle(void) {
    return mapInfo + 6 + (clampMapNumber() << 6);
}

