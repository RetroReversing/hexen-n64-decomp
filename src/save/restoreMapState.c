#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 gameSkill;
extern s32 episodeNum;
extern s32 prevMap;
extern u8 *savedBlocks[];
extern u8 *saveBuffer;
extern u8 *saveCursor;
extern u8 unpackBuf[];
extern s32 *D_801493F4;
extern s32 D_801493F8;
extern s32 levelTime;
extern s32 *D_801493F0;
void initNewGame(s32, s32, s32, s32);
void thinkerListClear(void);
void lzhufDecodeSizedBlock(u8 *, u8 *);
void *zMalloc(s32, s32, void *);
void zoneFree(void *);
s32 readSaveS32(void);
void unarchiveWorld(void);
void restorePolyobjPositions(void);
void unarchiveMobjs(void);
void restoreThinkers(void);
void restoreAcsState(void);
void restoreSequences(void);
void restoreQuakeIntensity(void);
/* Unpacks the saved block for the previous map and rebuilds its world, mobjs and specials; with freeSave set, the saved block is released afterwards. */ void restoreMapState(s16 freeSave) {
    initNewGame(gameSkill, episodeNum, prevMap, 0);
    thinkerListClear();
    saveBuffer = savedBlocks[prevMap];
    saveCursor = unpackBuf;
    lzhufDecodeSizedBlock(saveBuffer, saveCursor);
    saveBuffer = saveCursor;
    D_801493F4 = zMalloc(0x800, 1, 0);
    D_801493F8 = 0;
    levelTime = readSaveS32();
    unarchiveWorld();
    restorePolyobjPositions();
    unarchiveMobjs();
    restoreThinkers();
    restoreAcsState();
    restoreSequences();
    restoreQuakeIntensity();
    zoneFree(D_801493F0);
    if (freeSave) {
        zoneFree(savedBlocks[prevMap]);
        savedBlocks[prevMap] = 0;
    }
}

