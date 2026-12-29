#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 averageTics, ticSampleIndex, oldEnterTic, netLastTime, sightCheckDisabled, levelTime, killCooldown, tickerHold, gameTic;
extern s32 averageTics, ticSampleIndex, oldEnterTic, netLastTime, gameTic, killCooldown, tickerHold;
extern s32 sightCheckDisabled, levelTime;
extern s16 demoplayback, attractPending;
extern u8 ticSamples[];
void netUpdateTics(void), killStuckMobjs(void), advanceAttractMode(void), updateMenuPalette(void), gameTicker(void);
s32 getTicTime(void);

/* Runs the game tics due since the last call: updates net commands, averages the frame time to
 * decide whether sight checks can be skipped, then runs gameTicker once per tic unless held. */
void tryRunTics(void) {
    s32 enterTic;
    s32 realtics;
    s32 i;

    netUpdateTics();
    enterTic = getTicTime();
    realtics = enterTic - oldEnterTic;
    netLastTime = oldEnterTic = enterTic;
    if (realtics > 12) {
        realtics = 12;
    }
    sightCheckDisabled = 1;
    if (demoplayback) {
        sightCheckDisabled = 0;
        averageTics = 0;
    } else if (levelTime > 10) {
        ticSampleIndex++;
        ticSamples[ticSampleIndex & 7] = realtics;
        averageTics = 0;
        for (i = 0; i < 8; i++) {
            averageTics += ticSamples[i];
        }
        averageTics >>= 3;
    } else {
        averageTics = 0;
    }
    if (killCooldown) {
        killCooldown--;
    } else if (averageTics > 8) {
        killStuckMobjs();
        killCooldown = 10;
    }
    while (realtics--) {
        if (realtics == 0 && averageTics < 4) {
            sightCheckDisabled = 0;
        }
        if (attractPending) {
            advanceAttractMode();
        }
        updateMenuPalette();
        if (!tickerHold) {
            gameTicker();
        }
        gameTic++;
    }
}

