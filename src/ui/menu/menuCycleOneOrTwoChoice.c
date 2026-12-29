#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuPlayerNum;
extern s32 playerMoveMode[];
/* Menu callback: advances the current player's choice (1 or 2) by one and wraps back to 1 after 2. The argument is unused. */ void menuCycleOneOrTwoChoice(s32 unused) {
    if (++playerMoveMode[menuPlayerNum] >= 3) {
        playerMoveMode[menuPlayerNum] = 1;
    }
}

