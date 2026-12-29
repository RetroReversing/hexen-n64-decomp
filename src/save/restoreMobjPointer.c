#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 D_801493F8;
extern s32 **D_801493F4;
extern s32 *D_801493F0;
/* Resolves one saved mobj reference: 0xFFFF becomes NULL, 0xFFFE is queued for later fixup, anything else indexes the loaded mobj table. */ void restoreMobjPointer(s32 *mobjRef) {
    if (*mobjRef == 0xFFFF) {
        *mobjRef = 0;
        return;
    }
    if (*mobjRef == 0xFFFE) {
        *mobjRef = 0;
        if (D_801493F8 == 0x200) {
            return;
        }
        D_801493F4[D_801493F8++] = mobjRef;
        return;
    }
    *mobjRef = D_801493F0[*mobjRef];
}

