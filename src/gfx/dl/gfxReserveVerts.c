#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 gTriBatchLast, gTriIndexBase, gVtxPos;
void gfxFlushTriBatches(void);
/* Reserves count vertex slots (16 bytes each) in the current triangle batch, flushing the batch first if it would overflow 32 slots. */ void gfxReserveVerts(s32 count) {
    if (gTriBatchLast + count > 0x20) {
        gVtxPos -= count * 16;
        gfxFlushTriBatches();
        gVtxPos += count * 16;
    }
    gTriIndexBase = gTriBatchLast;
    gTriBatchLast += count;
}

