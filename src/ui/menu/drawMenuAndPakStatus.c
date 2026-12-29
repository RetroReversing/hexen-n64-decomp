#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct Ent { s32 a; s32 b; s32 c; s32 d; s32 e; } Ent;
typedef struct Slot { s32 f0; s32 base; void (*fn)(void); s32 count; Ent *ents; } Slot;

void readControllerInputs();
void flushPaletteTint();
void drawMenuText();
void resetMenuFade();
void drawHudMessage();
void drawConfirmPrompt();
void drawPatchAt(s32, s32, s32);
s32 drawCenteredMsg();
s32 drawSlotList();
s32 getTicTime();
s32 cacheLump(void *, s32);
extern s32 menuOpenFlag;
extern s32 pakPresentCount;
extern s32 pakPortReady[];
extern s32 pakFreeNotes[];
extern s32 pakFreeBlocks[];
extern s32 pakHasSaveFile[];
extern s16 gameState;
extern s16 demoplayback;
extern s16 menuActive;
extern Slot *currentMenu;
extern s32 itemOn;
extern s32 titleAnimTick;
extern s32 loadGameTimer;
extern s32 messageParam;
extern s32 messageActive;
extern s32 s_ALL_NOTES_USED_8013BE18;
extern s32 s_A_CONTROLLER_PAK_CANNOT_8013BD94;
extern s32 s_CANNOT_BE_USED_FOR_SAVE_8013BDE8;
extern s32 s_CANNOT_BE_USED_FOR_SAVE_8013BE28;
extern s32 s_CONTROLLER_PAK_8013BDD0;
extern s32 s_CONTROLLER_PAK_8013BE08;
extern s32 s_CONTROLLER_PAK_8013BE48;
extern s32 s_DAMAGED_8013BDE0;
extern s32 s_FREE_PAGES_FOR_SAVE_GAME_8013BE68;
extern s32 s_GAME_CANNOT_BE_SAVED_8013BDB8;
extern s32 s_INSUFFICIENT_8013BE58;
extern s32 s_M_HTIC_8013BD6C;
extern s32 s_M_SLCTR1_8013BD54;
extern s32 s_M_SLCTR2_8013BD60;
extern s32 s_PRESS_START_FOR_MENU_8013BD7C;
extern s32 s_TM_BIG_8013BD74;

/* Draws the open menu (its items and selector), or while in the title/demo screens the start prompt and controller-pak status; then any pending message. */
void drawMenuAndPakStatus(void) {
    s32 i;
    s32 x;
    s32 y;
    Ent *ent;

    if (menuOpenFlag != 0) {
        readControllerInputs();
    }
    flushPaletteTint();
    if (menuActive != 0) {
        drawHudMessage();
        if (currentMenu->fn != NULL) {
            currentMenu->fn();
        }
        if (menuActive != 0) {
            x = currentMenu->f0;
            y = currentMenu->base;
            ent = currentMenu->ents;
            for (i = 0; i < currentMenu->count; i++) {
                if (ent->a != 0 && ent->b != 0) {
                    drawMenuText(ent->b, x, y);
                }
                y += 0x14;
                ent++;
            }
            y = currentMenu->base + itemOn * 0x14 - 1;
            if (loadGameTimer != 0) {
                x = loadGameTimer;
                y = messageParam;
            }
            drawPatchAt(x - 0x1C, y,
                cacheLump((titleAnimTick & 0x10) ? &s_M_SLCTR1_8013BD54 : &s_M_SLCTR2_8013BD60, 0x62));
            goto block_47;
        }
    } else {
        if (gameState == 3 || demoplayback != 0) {
            resetMenuFade();
            drawPatchAt(0x58, 0x10, cacheLump(&s_M_HTIC_8013BD6C, 0x62));
            drawPatchAt(0xE8, 0x10, cacheLump(&s_TM_BIG_8013BD74, 0x62));
            if (getTicTime() & 0x10) {
                drawMenuText((s32)&s_PRESS_START_FOR_MENU_8013BD7C, 0x40, 0xC0);
            }
            if (pakPresentCount == 0) {
                drawCenteredMsg((s32)&s_A_CONTROLLER_PAK_CANNOT_8013BD94, 0x46);
                drawCenteredMsg((s32)&s_GAME_CANNOT_BE_SAVED_8013BDB8, 0x50);
            } else {
                x = 0;
                for (i = 0; i < pakPresentCount; i++) {
                    if (pakPortReady[i] != 0) {
                        x |= 1 << i;
                    }
                }
                y = 0x46;
                if (x != 0) {
                    drawSlotList(x, &s_CONTROLLER_PAK_8013BDD0, &s_DAMAGED_8013BDE0, 0x46);
                    drawCenteredMsg((s32)&s_CANNOT_BE_USED_FOR_SAVE_8013BDE8, 0x50);
                    y = 0x5A;
                }
                x = 0;
                for (i = 0; i < pakPresentCount; i++) {
                    if (pakFreeNotes[i] + pakHasSaveFile[i] == 0) {
                        x |= 1 << i;
                    }
                }
                if (x != 0) {
                    drawSlotList(x, &s_CONTROLLER_PAK_8013BE08, &s_ALL_NOTES_USED_8013BE18, y);
                    drawCenteredMsg((s32)&s_CANNOT_BE_USED_FOR_SAVE_8013BE28, y + 0xA);
                    y += 0x14;
                }
                x = 0;
                for (i = 0; i < pakPresentCount; i++) {
                    if (pakHasSaveFile[i] == 0 && pakFreeBlocks[i] < 0x5A00) {
                        x |= 1 << i;
                    }
                }
                if (x != 0) {
                    drawSlotList(x, &s_CONTROLLER_PAK_8013BE48, &s_INSUFFICIENT_8013BE58, y);
                    drawCenteredMsg((s32)&s_FREE_PAGES_FOR_SAVE_GAME_8013BE68, y + 0xA);
                }
            }
        }
block_47:
        if (messageActive != 0) {
            drawConfirmPrompt();
        }
    }
}
