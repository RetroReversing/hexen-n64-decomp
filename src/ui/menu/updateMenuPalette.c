#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void hudMessageTick(void);
extern s32 paletteDarken;
extern s16 paused;
extern s16 demoplayback;
extern s16 menuActive;
extern s32 titleAnimTick;

/* Per-tic menu palette update: while the menu is open it pauses the game (unless a demo plays), ramps the darkening up to 3 every fourth tick, and fades it out when closed. */ void updateMenuPalette(void) {
    s32 temp_t1;

    if (menuActive == 0) {
        if (paletteDarken != 0) {
            paletteDarken -= 1;
        }
        paused = 0;
        return;
    }
    if (demoplayback == 0) {
        paused = 1;
    }
    titleAnimTick += 1;
    if (titleAnimTick & 3) {
        if (paletteDarken < 3) {
            paletteDarken += 1;
        }
    }
    hudMessageTick();
}

