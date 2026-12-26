#include "common.h"

void fontStringToAscii(u8 *, u8 *, s32);
void drawMenuSubText(s32, s32, s32);
void drawYellowMenuSubText(s32, s32, s32);
extern u32 pakCurrent;
extern s32 pakInfo;

/* Draws one controller-pak note text field at (x, y), converting font codes to ASCII first when convert is set; the selected note is drawn in yellow. */ void drawPakNoteText(s32 noteIndex, s32 x, s32 y, u8 *text, s32 len, s16 convert) {
    u8 asciiBuf[0x100];

    if (convert != 0) {
        fontStringToAscii(text, asciiBuf, len);
        text = asciiBuf;
    }
    if (noteIndex == *(s32 *)((u8 *)(pakInfo + (pakCurrent * 4)) + 0x2C)) {
        drawYellowMenuSubText((s32) text, x, y);
        return;
    }
    drawMenuSubText((s32) text, x, y);
}
