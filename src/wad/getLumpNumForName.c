#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 findLumpByName(char *name);

/* Returns the index of the lump with this name, or -1 if there is no such lump. */
s32 getLumpNumForName(char *name) {
    s32 lump;

    lump = findLumpByName(name);
    if (lump != -1) {
        return lump;
    }
    return -1;
}

