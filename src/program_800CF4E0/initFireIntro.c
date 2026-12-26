#include "common.h"

extern s32 fireIntroReady;
extern s32 paletteBankBase;
extern u8 *introImage;
extern s32 *fireColumnOffsets;
extern u8 *introFramebuffer;
extern s32 introSparkTics;
extern s32 introFadeTics;
extern s32 introFrame;
extern s32 eventQueueTail;
extern s32 eventQueueHead;
extern u8 D_80025C00[];
extern u8 D_80000400[];
extern char D_8013C790[];
void loadIntermissionLump(char *);
void loadIntroFirePalette(void);
/* One-time setup of the fire intro screen: loads its lump, picks the two screen buffers from paletteBankBase, and fills the 320-entry column offset table. */ void initFireIntro(void) {
    s32 i;

    if (fireIntroReady == 0) {
        loadIntermissionLump(D_8013C790);
        if (paletteBankBase == 0) {
            introFramebuffer = D_80025C00;
            introImage = D_80000400;
        } else {
            introFramebuffer = D_80000400;
            introImage = D_80025C00;
        }
        introFrame = 0;
        fireColumnOffsets = (s32 *) (introImage + 0x9600);
        for (i = 0; i < 320; i++) {
            fireColumnOffsets[i] = i * 288 / 320 + 16;
        }
        introFadeTics = 0;
        loadIntroFirePalette();
        fireIntroReady = introSparkTics = 1;
        eventQueueTail = eventQueueHead = 0;
    }
}
