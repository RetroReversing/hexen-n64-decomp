#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 fireIntroStep;
extern u16 *introFramebuffer;
extern u8 *introImage;
extern s16 deathmatch;
extern s32 eventQueueTail;
extern s32 eventQueueHead;
void func_8011FFC4(void);
void gfxWaitTaskDone(void);
void intermissionFlushAudio(void);
void applySettingLevels(void);
/* Resets intro state, blacks out the top and bottom bands of the intro framebuffer, copies the intro image into the framebuffer, and waits for the GFX task to finish when not in deathmatch. */ void introPrepareScreen(void) {
    s32 i;
    s32 j;
    s32 top;
    s32 bot;
    u16 *p, *q;

    fireIntroStep = 0;
    func_8011FFC4();
    gfxWaitTaskDone();
    intermissionFlushAudio();
    applySettingLevels();
    if (deathmatch == 0) {
        top = 160 * 320;
        for (bot = 69 * 320; bot > -320; bot -= 320) {
            p = top + introFramebuffer + 16;
            q = bot + introFramebuffer + 16;
            for (j = 16; j < 304; j++) {
                *p = *q = 0; p++; q++;
            }
            top += 320;
        }
        p = (u16 *) introImage;
        for (i = 0x1F180 / 2; i < 0x20F80 / 2; i++) {
            introFramebuffer[i] = p[i];
        }
        eventQueueHead = eventQueueTail = 0;
        do {
            gfxWaitTaskDone();
        } while (eventQueueHead == eventQueueTail);
    }
    eventQueueTail = 0;
    eventQueueHead = 0;
}

