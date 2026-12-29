#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 drawPlayerWeaponSprite();
extern s32 viewPlayer;

/* Draws each active player psprite (weapon and muzzle flash) of the view player, two slots. */ void drawPlayerPspSprites(void) {
    char *psp;
    s32 i;

    i = 0;
    psp = viewPlayer + 0x174;
    do {
        if (*(s32 *)psp != 0) {
            drawPlayerWeaponSprite(psp);
        }
        i += 1;
        psp += 0x10;
    } while (i != 2);
}

