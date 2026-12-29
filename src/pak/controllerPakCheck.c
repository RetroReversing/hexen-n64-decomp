#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
extern s32 pakAllocWorkArea();
extern s32 osPfsChecker(s32, s32);
extern s32 pakSelectedPort;
extern s32 pakInfo[];

/* Controller pak step: mode 3 runs the pak checker on the current pak's info block; any nonzero mode allocates the save work area. Returns 1 when the work area was allocated, 0 otherwise. */
s32 controllerPakCheck(s32 mode)
{
    if (mode == 3) {
        osPfsChecker(pakInfo[0] + (pakSelectedPort * 0x68) + 0x6C, mode);
    }
    if (mode != 0) {
        pakAllocWorkArea();
        return 1;
    }
    return 0;
}

