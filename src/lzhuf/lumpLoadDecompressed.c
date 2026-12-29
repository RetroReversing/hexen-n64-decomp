#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void lzhufRefillInput();
void lzhufDecode();
extern char D_173D70[];
extern void *lumpReadPtr;
extern u32 lzhufInputChunk;
extern u8 *renderBuf0;
extern s32 lumpinfo;

/* Decompresses a WAD lump into renderBuf0 with lzhufDecode and returns that buffer. */ s32 lumpLoadDecompressed(s32 lumpNum) {
    u8 *outBuf;

    outBuf = renderBuf0;
    lumpReadPtr = *(s32 *)((lumpNum * 0x10) + lumpinfo) + D_173D70;
    lzhufRefillInput();
    lzhufDecode(NULL, outBuf, lzhufInputChunk);
    return (s32) outBuf;
}

