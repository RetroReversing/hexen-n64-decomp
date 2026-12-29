#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void updateControllerPak(void);
void closeMessage(void);
void drawMenuText(s32, s32, s32);
s32 measureGlyphText(char *);
s32 drawCenteredMenuText(char *, s32);
extern s32 pakSelectedPort;
extern char s_CONTROLLER_PAK_NOT_FOUND_8013BFF8[];
extern char s_CONTROLLER_PAK_d_8013BFE4[];
int sprintf(char *, char *, ...);

/* Draws the controller pak status line centred at height y: the pak's slot number, or a not-found message when no pak is in. */ void drawControllerPakStatus(s32 y) {
    char label[44];
    s32 labelWidth;

    updateControllerPak();
    if (pakSelectedPort < 0) {
        closeMessage();
    }
    if (pakSelectedPort >= 0) {
        sprintf(label, s_CONTROLLER_PAK_d_8013BFE4, pakSelectedPort + 1);
        labelWidth = measureGlyphText(label);
        drawMenuText((s32) label, 0xA0 - (labelWidth / 2), y);
        return;
    }
    drawCenteredMenuText(s_CONTROLLER_PAK_NOT_FOUND_8013BFF8, y);
}

