#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
extern s16 menuActivateCooldown[];
extern s32 playerMoveMode[];
extern s16 eventSentFlags[];
void allocRenderBuffers(void);
void setupViewMatrices(f32);
extern f32 D_803D1A78;

/* Clears the 96-entry table eventSentFlags and the 4-entry tables menuActivateCooldown and playerMoveMode (set to 2),
   allocates the render buffers, and builds the view matrices with the far plane D_803D1A78. */
void initRenderState(void) {
    s32 i;

    for (i = 0; i < 96; i++) {
        eventSentFlags[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        menuActivateCooldown[i] = 0;
        playerMoveMode[i] = 2;
    }
    allocRenderBuffers();
    setupViewMatrices(D_803D1A78);
}
