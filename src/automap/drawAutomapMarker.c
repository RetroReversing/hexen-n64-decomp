#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { vertex_t a, b; } mline_t;
void amDrawMline(mline_t *, s32);
void amRotate(fixed_t *, fixed_t *, angle_t);
/* Draws a marker shape (such as the player arrow) made of line segments: each segment is scaled, rotated by angle, moved to (x, y), then drawn in color. */ void drawAutomapMarker(mline_t *shape, int numLines, fixed_t scale,
  angle_t angle, int color, fixed_t x, fixed_t y)
{
  int i;
  mline_t line;
  for (i=0;i<numLines;i++)
  {
    line.a.x = shape[i].a.x;
    line.a.y = shape[i].a.y;
    if (scale)
    {
      line.a.x = ((fixed_t)((u64)((s64)(scale)*(s64)(line.a.x))>>16));
      line.a.y = ((fixed_t)((u64)((s64)(scale)*(s64)(line.a.y))>>16));
    }
    if (angle) amRotate(&line.a.x, &line.a.y, angle);
    line.a.x += x;
    line.a.y += y;
    line.b.x = shape[i].b.x;
    line.b.y = shape[i].b.y;
    if (scale)
    {
      line.b.x = ((fixed_t)((u64)((s64)(scale)*(s64)(line.b.x))>>16));
      line.b.y = ((fixed_t)((u64)((s64)(scale)*(s64)(line.b.y))>>16));
    }
    if (angle) amRotate(&line.b.x, &line.b.y, angle);
    line.b.x += x;
    line.b.y += y;
    amDrawMline(&line, color);
  }
}

