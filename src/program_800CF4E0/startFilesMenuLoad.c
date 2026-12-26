#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 D_80136690;
extern s32 D_801369F0;
extern s32 loadGameState;

/* Sets the screen code to 6 if D_80136690 is set, else 5, and raises loadGameState to request a load. Its argument is unused. */ void startFilesMenuLoad(s32 arg0) {
    if (D_80136690 != 0) {
        D_801369F0 = 6;
    } else {
        D_801369F0 = 5;
    }
    loadGameState = 1;
}
