#include "common_local_source_644245095769.h"

typedef struct { s32 scriptNum; u8 pad4[0x28 - 4]; } sequenceInfo_t;
extern sequenceInfo_t sequenceInfoTable[];
extern s32 *sequenceBlocks[];

/* Returns the offset of ptr from the start of its sound sequence's script block. */
s32 snGetSequenceOffset(s32 sequence, s32 *ptr) {
    return ptr - sequenceBlocks[sequenceInfoTable[sequence].scriptNum];
}
