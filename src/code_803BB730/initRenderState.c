#include "common_code_803BB730.h"

extern s16 D_80084C18[];
extern s32 menuOneOrTwoChoice[];
extern s16 eventSentFlags[];
void allocRenderBuffers(void);
void setupViewMatrices(f32);
extern f32 D_803D1A78;

/* Clears the 96-entry table eventSentFlags and the 4-entry tables D_80084C18 and menuOneOrTwoChoice (set to 2),
   allocates the render buffers, and builds the view matrices with the far plane D_803D1A78. */
void initRenderState(void) {
    s32 i;

    for (i = 0; i < 96; i++) {
        eventSentFlags[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        D_80084C18[i] = 0;
        menuOneOrTwoChoice[i] = 2;
    }
    allocRenderBuffers();
    setupViewMatrices(D_803D1A78);
}
