#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct hx_seqnode_s {
    s32 *sequencePtr;
    s32 sequence;
    void *mobj;
    s32 currentSoundID;
    s32 delayTics;
    s32 volume;
    u8 pad18[8];
    struct hx_seqnode_s *next;
} hx_seqnode_t;
extern hx_seqnode_t *activeSequences;
/* Walks the active sequence list to node nodeIndex and updates its delay, volume, sound ID and sequence position. */ void setSequenceNodeState(s32 nodeIndex, s32 sequenceOffset, s32 delayTics, s32 volume, s32 currentSoundID) {
    hx_seqnode_t *node;
    s32 i;

    i = 0;
    node = activeSequences;
    while (node && i < nodeIndex) {
        node = node->next;
        i++;
    }
    if (!node) {
        return;
    }
    node->delayTics = delayTics;
    node->volume = volume;
    node->sequencePtr += sequenceOffset;
    node->currentSoundID = currentSoundID;
}

