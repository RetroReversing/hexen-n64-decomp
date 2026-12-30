#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern s32 D_80120E18, automapFullWidth, automapFullHeight, automapLastMap, automapLastSub, automapOtherKeyFlag, automapMapKeyLatch, prevMap, episodeNum, viewportLayout, eventPlayer, eventKeyBase, playerMoveMode[4], pakPorts[4];
f32 mathSqrt(f32);
/* Returns the automap line alpha for a point: opaque at the view centre, fading to transparent about 128 units out. */ s32 automapLineAlpha(s32 x, s32 y) {
    f32 c, dx, dy, e;
    s32 d;
    c = automapViewW / 2 + automapViewX;
    dx = x - c;
    e = dx * dx;
    c = automapViewH / 2 + automapViewY;
    dy = (y - c) * (automapFullWidth / automapFullHeight);
    dy *= dy;
    d = (s32)mathSqrt(e + dy) - 128;
    if (d < 0) d = 0;
    d *= 6;
    if (d >= 256) d = 255;
    return 255 - d;
}

