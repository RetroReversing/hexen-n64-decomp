#include "common.h"

void startSound(s32, s32);
extern s32 numPakPorts;
extern s32 menuPickTotal;
/* Menu callback: advances the selected controller pak port, wrapping back to 1 after numPakPorts, and plays the menu cursor sound (0xEF). The argument is unused. */ void menuCyclePakPort(s32 unused) {
    if (++menuPickTotal > numPakPorts) {
        menuPickTotal = 1;
    }
    startSound(0, 0xEF);
}
