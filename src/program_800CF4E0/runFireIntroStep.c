#include "common.h"

s32 introFireReset(s32, s32 *);
s32 introRevealBands();
s32 updateIntroEffect();
s32 updateFireEffect();
void introBlockInit(void);
extern s32 fireIntroReady;

/* Runs one step of the fire-screen intro each frame. fireIntroReady selects the step: 1 and 3 fade the fire (by introFireReset, to 0 then 0xFF), 2 reveals the intro bands and updates the intro effect, 4 runs the fire effect. */ void runFireIntroStep(void) {
    if (fireIntroReady == 0) {
        return;
    }
    switch (fireIntroReady) {
    case 1:
        introFireReset(0, &fireIntroReady);
        fireIntroReady += 1;
        break;
    case 2:
        introRevealBands();
        updateIntroEffect();
        break;
    case 3:
        introFireReset(0xFF, &fireIntroReady);
        fireIntroReady += 1;
        break;
    case 4:
        introBlockInit();
        updateFireEffect();
        break;
    }
}
