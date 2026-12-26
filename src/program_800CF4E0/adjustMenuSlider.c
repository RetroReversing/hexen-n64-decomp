#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void applySettingLevels(void); /* matched callee */
extern s32 sfxLevel;

/* Steps the 0-15 slider value in sfxLevel up when increase is set, down otherwise, and redraws through applySettingLevels when the value changes. */ void adjustMenuSlider(s32 increase) {
    if (increase != 0) {
        if (sfxLevel < 0xF) {
            sfxLevel += 1;
            goto block_5;
        }
    } else if (sfxLevel != 0) {
        sfxLevel -= 1;
block_5:
        applySettingLevels();
    }
}
