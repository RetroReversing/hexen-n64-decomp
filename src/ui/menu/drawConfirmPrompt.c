#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 confirmMessageTable[];
extern s32 messageBoxY;
extern s32 messageActive;
extern s32 sAreYouSureText;
extern s32 confirmYesNoText;
void drawCenteredYellowMsg(s32 *, s32);
void drawMenuText(s32, s32, s32);

/* Draws the yes/no confirmation box for the menu: the question for the active message, then the fixed "ARE YOU SURE?" line and the YES / NO choices. */
void drawConfirmPrompt(void)
{
    drawCenteredYellowMsg((s32 *)confirmMessageTable[messageActive], messageBoxY - 0x14);
    drawCenteredYellowMsg(&sAreYouSureText, messageBoxY - 0xA);
    drawMenuText((s32) &confirmYesNoText, 0x72, messageBoxY + 2);
}

