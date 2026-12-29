#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 hubStatePacked;
extern s32 saveLoadPhase;
extern s32 saveLoadStep;

/* Sets the screen code to 6 if hubStatePacked is set, else 5, and raises saveLoadStep to request a load. Its argument is unused. */ void startFilesMenuLoad(s32 arg0) {
    if (hubStatePacked != 0) {
        saveLoadPhase = 6;
    } else {
        saveLoadPhase = 5;
    }
    saveLoadStep = 1;
}

