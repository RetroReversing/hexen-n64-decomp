#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 maxVVoices, maxPVoices, maxUpdates, maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; s32 *params; } ALSynConfig;
typedef struct { s32 outputRate, framesPerField, maxACMDSize; } amConfig;
extern u8 rspOutputBufEnd[];
extern s32 sMusicPlayerState[];
void alHeapInit(void *, u8 *, s32);
void audioMgrInit(ALSynConfig *, s32, amConfig *);
void musicPlayerInit(void *);
/* Sets up audio: initializes the AL heap, the synth and audio manager configs, then the music player with its buffer. */ void audioInit(void *heapBase) {
    s32 pad[3];
    ALSynConfig synConfig;
    amConfig mgrConfig;

    alHeapInit(heapBase, rspOutputBufEnd, 0x2A780);
    synConfig.maxVVoices = 20;
    synConfig.maxPVoices = 20;
    synConfig.maxUpdates = 192;
    synConfig.dmaproc = 0;
    synConfig.fxType = 2;
    synConfig.outputRate = 0;
    synConfig.heap = heapBase;
    mgrConfig.outputRate = 0x5622;
    mgrConfig.framesPerField = 1;
    mgrConfig.maxACMDSize = 0x1000;
    audioMgrInit(&synConfig, 4, &mgrConfig);
    musicPlayerInit(sMusicPlayerState);
}

