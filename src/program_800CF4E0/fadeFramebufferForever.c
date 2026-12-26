#include "common_local_source_644245095015.h"

extern s32 paletteBankBase;
extern s32 fireIntroReady;
extern u16 D_80025C00[], D_80000400[];
void gfxWaitTaskDone(void);
/* Never returns: clears fireIntroReady, then on every pass halves each 16-bit pixel of the visible frame buffer (darkening it) after two display-task waits. */ void fadeFramebufferForever(void) {
    u16 *frameBuffer;
    s32 i; u16 *p; u16 pixel;
    fireIntroReady = 0;
    if (paletteBankBase == 0) frameBuffer = D_80025C00; else frameBuffer = D_80000400;
    while (1) {
        gfxWaitTaskDone();
        gfxWaitTaskDone();
        for (i = 0; i < 320 * 240; i++) { pixel = frameBuffer[i]; pixel &= 0xF7BC; pixel >>= 1; frameBuffer[i] = pixel; }
    }
}
