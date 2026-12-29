#include "decompdecomp_sync_9b4bf7f050a3d5cdc606.h"
#line 1 "func.c"
typedef struct { s32 scriptNum; u8 pad4[0x28 - 4]; } sequenceInfo_t;
extern sequenceInfo_t sequenceInfoTable[];
extern s32 *sequenceBlocks[];

/* Returns the offset of ptr from the start of its sound sequence's script block. */
s32 snGetSequenceOffset(s32 sequence, s32 *ptr) {
    return ptr - sequenceBlocks[sequenceInfoTable[sequence].scriptNum];
}

