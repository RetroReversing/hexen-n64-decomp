#include "common_main.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 sfxDisabled;
extern s32 musicCurrent;
extern s32 musicPending;

/* Stores a music track number in musicPending and musicCurrent, unless sound is disabled. */ void setMusicIfEnabled(s32 song) {
    if (sfxDisabled == 0) {
        musicPending = song;
        musicCurrent = song;
    }
}
