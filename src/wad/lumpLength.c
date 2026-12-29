#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void dmaRomToRam(void *, void *, s32);
extern char D_173D70[];
extern s32 lumpinfo;
extern s32 D_8013D890;

/* Returns the length of lump lumpNum by DMAing the length word at the start of its ROM data into a scratch word. */ s32 lumpLength(s32 lumpNum) {
    dmaRomToRam(*(s32 *)((lumpNum * 0x10) + lumpinfo) + D_173D70, &D_8013D890, 8);
    return D_8013D890;
}

