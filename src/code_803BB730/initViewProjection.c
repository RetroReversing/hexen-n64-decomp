#include "common_code_803BB730.h"

void initViewAngleTables(void);
extern s32 centerX;
extern s32 centerXFrac;
extern s32 projection;

/* Sets the view centre x to 160 pixels, stores it as 16.16 centerXFrac and projection, then builds the view angle tables. */ void initViewProjection(void) {
    centerX = 160;
    projection = centerXFrac = centerX << 16;
    initViewAngleTables();
}
