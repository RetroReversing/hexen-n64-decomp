#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct hx_seqnode_s {
    void *sequencePtr;
    s32 sequence;
    struct hx_mobjpos_s *mobj;
    s32 currentSoundID;
    s32 delayTics;
    s32 volume;
    u8 pad18[8];
    struct hx_seqnode_s *next;
} hx_seqnode_t;
typedef struct hx_mobjpos_s { u8 pad0[0xC]; s32 x; s32 y; } hx_mobjpos_t;
typedef struct { u8 pad0[0x54]; } hx_sec_t;
typedef struct { u8 pad0[8]; s32 startSpot; u8 padC[0x50 - 0xC]; } hx_polyobj_t;
typedef struct { hx_sec_t *sector; } hx_ssec_t;
extern s32 sequencesEnabled;
extern hx_seqnode_t *activeSequences;
extern hx_sec_t *sectors;
extern s32 polyobjCount;
extern hx_polyobj_t *polyobjs;
void streamOutLong(s32);
s32 snGetSequenceOffset(s32, void *);
hx_ssec_t *pointInSubsector(s32, s32);

/* Saves the state of every active sound sequence to the save buffer: the sequences-enabled flag, then for each sequence its script offset, delay, volume, current sound, and whether it belongs to a polyobject or a sector. */ void archiveSoundSequences(void) {
    hx_seqnode_t *seqNode;
    hx_sec_t *sec;
    s32 sectorOrPoly;
    s32 polyIndex;

    streamOutLong(sequencesEnabled);
    for (seqNode = activeSequences; seqNode; seqNode = seqNode->next) {
        streamOutLong(seqNode->sequence);
        streamOutLong(seqNode->delayTics);
        streamOutLong(seqNode->volume);
        streamOutLong(snGetSequenceOffset(seqNode->sequence, seqNode->sequencePtr));
        streamOutLong(seqNode->currentSoundID);
        for (polyIndex = 0; polyIndex < polyobjCount; polyIndex++) {
            if (seqNode->mobj == (hx_mobjpos_t *) &polyobjs[polyIndex].startSpot) {
                break;
            }
        }
        if (polyIndex == polyobjCount) {
            sec = pointInSubsector(seqNode->mobj->x, seqNode->mobj->y)->sector;
            sectorOrPoly = (u32) ((u8 *) sec - (u8 *) &sectors[0]) / sizeof(hx_sec_t);
            streamOutLong(0);
        } else {
            streamOutLong(1);
            sectorOrPoly = polyIndex;
        }
        streamOutLong(sectorOrPoly);
    }
}

