#include "common.h"

void drawPatchAt(s32 x, s32 y, void *patch);

/* Draws a status bar patch at x, y for an armor slot that is half-drained. It uses the plain patch draw. */
void drawStatusPatchDimmed(s32 x, s32 y, void *patch) {
    drawPatchAt(x, y, patch);
}
