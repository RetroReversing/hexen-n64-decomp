#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; s16 d; s32 e; } R14;
extern R14 D_8013C7B0_[];
extern s32 gTriBatches;
extern s16 D_8013C7BC;
extern s32 gTriBatchLast;
extern s32 *gTriBufferPos;
extern s32 gTriBuffer[];
typedef struct { s32 a; u8 p[8]; s16 d; u8 q[6]; } V14;
extern V14 D_8013C7B0_v[];

/* Clears the 33 triangle batch slots and rewinds the batch count and triangle buffer write position to their start. */ void resetTriBatches(void) {
    s32 i;

    for (i = 0; i < 33; i++) {
        ((V14 *) &gTriBatches)[i].a = 0;
        ((V14 *) &gTriBatches)[i].d = 0;
    }
    gTriBatchLast = 0;
    gTriBufferPos = gTriBuffer;
}

