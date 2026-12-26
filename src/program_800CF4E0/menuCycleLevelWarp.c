#include "common.h"

extern s32 menuPickTotal;
extern s16 optDeathmatch;
extern s32 optLevelWarp;
/* Options menu: when deathmatch is on and the menu pick total is not 1, steps the level warp choice forward (nonzero) or back, wrapping between 1 and 30. */ void menuCycleLevelWarp(s32 forward) {
    if (optDeathmatch != 0 && menuPickTotal != 1) {
        if (forward != 0) {
            if (++optLevelWarp == 0x1F) {
                optLevelWarp = 1;
            }
        } else {
            if (--optLevelWarp == 0) {
                optLevelWarp = 0x1E;
            }
        }
    }
}
