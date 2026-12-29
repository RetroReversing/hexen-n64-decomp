#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern u8 *introBlock;
extern u8 *introImage;
extern u16 * introFirePalette;
extern s32 fireIntroStep;
extern u16 paletteTexBank[][256];
void *zMalloc(s32, s32, void *);
void loadIntroFirePalette(void);
void func_8011FFC4(void);
/* Sets up the intro fire effect: allocates the intro block, points introImage past its header, loads the fire palette into palette bank 6 and marks the fire as ready. */ void startIntroFire(void) {
    s32 i;
    u16 *firePalette;

    introBlock = zMalloc(0x9610, 1, 0);
    introImage = introBlock + 0x10;
    loadIntroFirePalette();
    firePalette = paletteTexBank[6];
    for (i = 1; i < 255; i++) {
        firePalette[i] = introFirePalette[i];
    }
    firePalette[0] = 0;
    firePalette[255] = 0;
    func_8011FFC4();
    fireIntroStep = 3;
}


