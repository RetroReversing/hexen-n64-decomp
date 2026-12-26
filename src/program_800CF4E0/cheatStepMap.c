#include "common.h"

extern s32 cheatFlags;
extern s32 gameSkill;
extern s32 cheatMap;
extern s16 D_8014A6BC;

/* Cheat: moves the chosen warp map one step forward (forward != 0) or back, wrapping between 1 and 31. Only when the cheat flag 4 is set and skill is not 4. */
void cheatStepMap(s32 forward) {
    if (cheatMap != 0 && (cheatFlags & 4) && gameSkill != 4) {
        D_8014A6BC = 1;
        if (forward != 0) {
            if (++cheatMap == 0x20) {
                cheatMap = 1;
            }
        } else {
            if (--cheatMap == 0) {
                cheatMap = 0x1F;
            }
        }
    }
}
