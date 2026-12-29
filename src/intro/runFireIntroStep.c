#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 introFireReset(s32, s32 *);
s32 introRevealBands();
s32 updateIntroEffect();
s32 updateFireEffect();
void introBlockInit(void);
extern s32 fireIntroStep;

/* Runs one step of the fire-screen intro each frame. fireIntroStep selects the step: 1 and 3 fade the fire (by introFireReset, to 0 then 0xFF), 2 reveals the intro bands and updates the intro effect, 4 runs the fire effect. */ void runFireIntroStep(void) {
    if (fireIntroStep == 0) {
        return;
    }
    switch (fireIntroStep) {
    case 1:
        introFireReset(0, &fireIntroStep);
        fireIntroStep += 1;
        break;
    case 2:
        introRevealBands();
        updateIntroEffect();
        break;
    case 3:
        introFireReset(0xFF, &fireIntroStep);
        fireIntroStep += 1;
        break;
    case 4:
        introBlockInit();
        updateFireEffect();
        break;
    }
}
