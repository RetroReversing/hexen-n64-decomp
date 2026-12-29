#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct hx_seqnode_s {
    s32 *sequencePtr;
    s32 sequence;
    void *mobj;
    s32 currentSoundID;
    s32 delayTics;
    s32 volume;
    s32 stopSound;
    struct hx_seqnode_s *prev;
    struct hx_seqnode_s *next;
} hx_seqnode_t;
typedef struct { u8 pad0[0x20]; s32 scriptNum; s32 stopSound; } hx_seqtr_t;
extern hx_seqtr_t sequenceTable[];
extern s32 *sequenceBlocks[];
extern hx_seqnode_t *activeSequences;
extern s32 sequencesEnabled;
void stopSequence(void *);
void *zMalloc(s32, s32, void *);
/* Stops any sound sequence already running on mobj, then queues a new sequence at the head of activeSequences. */ void startSequence(void *mobj, s32 sequence) {
    hx_seqnode_t *node;

    stopSequence(mobj);
    node = zMalloc(sizeof(hx_seqnode_t), 1, NULL);
    node->sequencePtr = sequenceBlocks[sequenceTable[sequence].scriptNum];
    node->sequence = sequence;
    node->mobj = mobj;
    node->delayTics = 0;
    node->stopSound = sequenceTable[sequence].stopSound;
    node->volume = 127;
    if (!activeSequences) {
        activeSequences = node;
        node->next = NULL;
        node->prev = NULL;
    } else {
        activeSequences->prev = node;
        node->next = activeSequences;
        node->prev = NULL;
        activeSequences = node;
    }
    sequencesEnabled++;
}

