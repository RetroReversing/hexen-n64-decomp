#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void archivePolyobjs(void);
void zoneBumpSecondaryTags();
void archiveMapDelta();
void numberActiveMobjs();
void archiveMobjFields();
void archiveThinkers();
void archiveAcsState();
void archiveWriteQuakeVars();
void archiveSoundSequences();
void archiveResetSaveBuffer();
s32 compressSaveBuffer();
void streamOutLong(s32);
void zoneFree(s32);
extern s32 prevMap;
extern s32 levelTime;
extern s16 D_80149400;
extern s32 savedBlocks[];
extern s32 savedSizes[];
extern s32 saveBuffer;

/* Saves the state of the map being left: frees its previous save block, archives the map, mobjs and sound sequences, then compresses the buffer into the savedBlocks and savedSizes slot for prevMap. */ void archiveMapState(s16 arg0) {
    s32 oldBlock;
    s32 slotOffset;
    s32 compressedSize;

    zoneBumpSecondaryTags();
    zoneBumpSecondaryTags();
    D_80149400 = arg0;
    oldBlock = savedBlocks[prevMap];
    if (oldBlock != 0) {
        zoneFree(oldBlock);
    }
    archiveResetSaveBuffer();
    streamOutLong(levelTime);
    numberActiveMobjs();
    archiveMapDelta();
    archivePolyobjs();
    archiveMobjFields();
    archiveThinkers();
    archiveAcsState();
    archiveSoundSequences();
    archiveWriteQuakeVars();
    compressedSize = compressSaveBuffer();
    slotOffset = prevMap * 4;
    *(s32 *)((s8 *)savedBlocks + slotOffset) = saveBuffer;
    *(s32 *)((s8 *)savedSizes + slotOffset) = compressedSize;
}
