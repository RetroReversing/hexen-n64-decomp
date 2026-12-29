#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
void showHudMessage(u8 *, s32, s32); /* matched callee */
extern s32 cheatEnabledMask;
extern s32 menuPlayerNum;
extern s32 gameSkill;
typedef struct { u16 f0; u8 pad[410]; } Slot_8013DB5C;
extern Slot_8013DB5C D_8013DB5C[];
extern u8 s_ALL_KEYS_8013C644;

/* ALL KEYS cheat: when cheat flag 0x20 is on and skill is not 4, sets the current player's key mask to all keys (0x7FF) and shows a HUD message. */ void cheatGiveAllKeys(s32 unused) {
    if ((cheatEnabledMask & 0x20) && (gameSkill != 4)) {
        D_8013DB5C[menuPlayerNum].f0 = 0x7FF;
        showHudMessage(&s_ALL_KEYS_8013C644, 0x28, 0x1E);
    }
}

