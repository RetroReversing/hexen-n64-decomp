#include "common_local_source_644245094892.h"

extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, D_80120E3C;
extern s32 D_80120E18, amFullW, amFullH, automapLastMap, automapLastSub, D_80120E58, D_80120E5C, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, menuOneOrTwoChoice[4], pakPorts[4];
f32 mathSqrt(f32);
/* Returns the automap line alpha for a point: opaque at the view centre, fading to transparent about 128 units out. */ s32 automapLineAlpha(s32 x, s32 y) {
    f32 c, dx, dy, e;
    s32 d;
    c = automapViewW / 2 + automapViewX;
    dx = x - c;
    e = dx * dx;
    c = automapViewH / 2 + automapViewY;
    dy = (y - c) * (amFullW / amFullH);
    dy *= dy;
    d = (s32)mathSqrt(e + dy) - 128;
    if (d < 0) d = 0;
    d *= 6;
    if (d >= 256) d = 255;
    return 255 - d;
}
