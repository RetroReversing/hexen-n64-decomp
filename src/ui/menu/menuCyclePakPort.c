#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void startSound(s32, s32);
extern s32 numPakPorts;
extern s32 menuPlayerCount;
/* Menu callback: advances the selected controller pak port, wrapping back to 1 after numPakPorts, and plays the menu cursor sound (0xEF). The argument is unused. */ void menuCyclePakPort(s32 unused) {
    if (++menuPlayerCount > numPakPorts) {
        menuPlayerCount = 1;
    }
    startSound(0, 0xEF);
}

