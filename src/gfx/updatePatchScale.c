#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 patchScaleEnabled;
extern s16 statusBarOn;
extern s16 demoplayback;
extern s32 viewportLayout;

/* Sets patchScaleEnabled: on when the status bar is off or the view is fullscreen (layout 2+), off otherwise. Skipped during demo playback. */ void updatePatchScale(void) {
    if (demoplayback == 0) {
        if ((viewportLayout >= 2) || (statusBarOn == 0)) {
            patchScaleEnabled = 1;
            return;
        }
        patchScaleEnabled = 0;
    }
}

