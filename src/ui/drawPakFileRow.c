#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 file_size; u32 game_code; u16 company_code; char ext_name[4]; char game_name[16]; } OSPfsState;
void canvas_puts(char *s, s32 n, u16 fg, u16 bg);
void canvas_u8_to_str(u16 n, char *s);
void canvasPutChar(s32 c, u16 fg, u16 bg);
extern char *pakFileRowLabels[];
extern u16 sPakFileRowLabelX[];
extern s16 pakFileRowLabelAdvance[];
extern OSPfsState pakFileInfo[];
extern s32 pakSlotStatus[];
extern u16 *canvasCursor;
#define LOCATE(x, y) (canvasCursor = (u16 *)(0x80300000 + (y) * 1280 + (x) * 2))
/* Draws one row of the controller-pak file list for a slot: the game name and size in blocks for a used slot, the slot's letter, and the label from labelIdx; slots 16 and up get the footer text. */ void drawPakFileRow(s32 labelIdx, s32 slot, u16 fg, u16 labelFg, u16 bg) {
    char sizeStr[4];
    s32 y;

    y = slot * 20 + 56;
    if (slot < 16) {
        if (pakSlotStatus[slot] == 0) {
            LOCATE(126, y);
            canvas_puts(pakFileInfo[slot].game_name, 16, fg, bg);
            if (pakFileInfo[slot].ext_name[0] != 0) {
                canvasPutChar(0x3C, fg, bg);
                canvasCursor -= 8;
                canvasPutChar(pakFileInfo[slot].ext_name[0], fg, bg);
            }
            LOCATE(406, y);
            canvas_u8_to_str((pakFileInfo[slot].file_size + 0xFF) >> 8, sizeStr);
            canvas_puts(sizeStr, 3, fg, bg);
            canvasCursor += pakFileRowLabelAdvance[labelIdx];
            canvas_puts(pakFileRowLabels[labelIdx], sPakFileRowLabelX[labelIdx], labelFg, bg);
        }
        if (slot < 9) {
            LOCATE(99, y);
            canvasPutChar(slot + 0x11, fg, bg);
        } else {
            LOCATE(92, y);
            canvasPutChar(0x11, fg, bg);
            LOCATE(100, y);
            canvasPutChar(slot + 7, fg, bg);
        }
        LOCATE(111, y);
        canvasPutChar(0x3E, fg, bg);
    } else {
        LOCATE(94, y + 4);
        canvas_puts("*.\"-", 4, fg, bg);
    }
}

