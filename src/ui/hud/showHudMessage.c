#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
u32 getTicTime(void); /* matched callee */
void * hmemcpy(u8 *, u8 *, s32); /* matched callee */
extern u8 hudMessageText;
extern s8 hudMessageSeen;
extern s32 hudMessagePriority;
extern s32 hudMessageExpireTic;

/* Shows a HUD message: copies up to 31 bytes of text, sets its priority, and expires it durationTics after now. */ void showHudMessage(u8 *text, s32 priority, s32 durationTics) {
    hmemcpy(&hudMessageText, text, 0x1F);
    hudMessageSeen = 0;
    hudMessagePriority = priority;
    hudMessageExpireTic = getTicTime() + durationTics;
}

