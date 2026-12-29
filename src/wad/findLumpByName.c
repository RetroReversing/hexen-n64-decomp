#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u32 filepos, size; union { char c[8]; s32 w[2]; } name; } lumpinfo_t;
extern lumpinfo_t *lumpinfo;
extern s32 numLumps;
s32 findLumpByName(char *);
/* Searches backwards from lump numLumps for a lump whose name matches (case-insensitive, up to 8 chars) and returns its index, or -1. */ /* Returns the index of the last lump whose 8-character name matches name (case-insensitive, padded to 8 chars), or -1 if there is none. */ s32 findLumpByName(char *name) {
    lumpinfo_t *lumpPtr;
    s32 i;
    s32 len;
    char name8[9] = "";
    s32 v1;
    u8 c;
    for (i = 0; i < 8; i++) {
        c = name[i];
        if (!c) break;
        if (c >= 'a' && c <= 'z') c -= 32;
        name8[i] = c;
    }
    lumpPtr = lumpinfo + numLumps;
    while (lumpPtr-- != lumpinfo)
        if (((s32 *)name8)[0] == lumpPtr->name.w[0] && ((s32 *)name8)[1] == lumpPtr->name.w[1])
            return lumpPtr - lumpinfo;
    return -1;
}

