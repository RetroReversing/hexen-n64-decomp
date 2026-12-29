#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuPlayerNum;
extern s32 playerAutoCenter[];
/* Menu action: flips the 0/1 setting in playerAutoCenter for the player chosen in the menu. */ void menuTogglePlayerFlag(s32 arg0) {
    playerAutoCenter[menuPlayerNum] ^= 1;
}

