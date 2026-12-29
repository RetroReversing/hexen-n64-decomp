#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct sndSeqNode_s {
    s32 *sequencePtr;
    s32 sequence;
    void *mobj;
    s32 currentSoundID;
    s32 delayTics;
    s32 volume;
    s32 stopSound;
    struct sndSeqNode_s *prev;
    struct sndSeqNode_s *next;
} sndSeqNode_t;
extern sndSeqNode_t *activeSequences;
extern s32 sequencesEnabled;
extern s16 paused;
extern s32 soundRestartFlag;
s32 isSoundPlaying(void *, s32);
void startSoundAtVolume(void *, s32, s32);
s32 pRandom(void);
void stopSequence(void *);

/* Advances every active sound sequence one tic: runs its script commands for sounds, delays, volume and stop. */
void updateActiveSequences(void) {
    sndSeqNode_t *node;
    s32 soundPlaying;

    if (!sequencesEnabled || paused) {
        return;
    }
    for (node = activeSequences; node; node = node->next) {
        if (node->delayTics) {
            node->delayTics--;
            continue;
        }
        soundPlaying = isSoundPlaying(node->mobj, node->currentSoundID);
        switch (*node->sequencePtr) {
            case 1:
                if (!soundPlaying) {
                    node->currentSoundID = *(node->sequencePtr + 1);
                    soundRestartFlag = 0xFF;
                    startSoundAtVolume(node->mobj, node->currentSoundID, node->volume);
                }
                node->sequencePtr += 2;
                break;
            case 2:
                if (!soundPlaying) {
                    node->sequencePtr++;
                    node->currentSoundID = 0;
                }
                break;
            case 4:
                if (!isSoundPlaying(node->mobj, *(node->sequencePtr + 1))) {
                    node->currentSoundID = *(node->sequencePtr + 1);
                    soundRestartFlag = 0xFF;
                    startSoundAtVolume(node->mobj, node->currentSoundID, node->volume);
                }
                break;
            case 5:
                node->delayTics = *(node->sequencePtr + 1);
                node->sequencePtr += 2;
                node->currentSoundID = 0;
                break;
            case 6:
                node->delayTics = *(node->sequencePtr + 1) +
                    pRandom() % (*(node->sequencePtr + 2) - *(node->sequencePtr + 1));
                node->sequencePtr += 2;
                node->currentSoundID = 0;
                break;
            case 7:
                node->volume = (127 * *(node->sequencePtr + 1)) / 100;
                node->sequencePtr += 2;
                break;
            case 8:
                break;
            case 9:
                stopSequence(node->mobj);
                break;
        }
    }
}

