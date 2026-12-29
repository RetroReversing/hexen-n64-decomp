#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 confirmMessageTable[];
extern s32 messageParam;
extern s32 messageActive;
extern s32 s_ARE_YOU_SURE_80136FD8;
extern s32 s_YES_NO_80136FE8;
void drawCenteredYellowMsg(s32 *, s32);
void drawMenuText(s32, s32, s32);

/* Draws the yes/no confirmation box for the menu: the question for the active message, then the fixed "ARE YOU SURE?" line and the YES / NO choices. */
void drawConfirmPrompt(void)
{
    drawCenteredYellowMsg((s32 *)confirmMessageTable[messageActive], messageParam - 0x14);
    drawCenteredYellowMsg(&s_ARE_YOU_SURE_80136FD8, messageParam - 0xA);
    drawMenuText((s32) &s_YES_NO_80136FE8, 0x72, messageParam + 2);
}

