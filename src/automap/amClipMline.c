#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern fixed_t amMtofZoomMul[4], amFtomZoomMul[4], amMX[4], amMY[4], amMX2[4], amMY2[4], amMW[4], amMH[4], amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof, amOldMW[4], amOldMH[4], amOldMX[4], amOldMY[4], amScaleFtomByPlayer[4], amScaleMtofByPlayer[4];
typedef struct { s32 x, y; } fpoint_t;
typedef struct { fpoint_t a, b; } fline_t;
typedef struct { vertex_t a, b; } mline_t;
/* Clips map line ml against the automap window, writing the visible screen-space part to fl; returns 0 if nothing is visible. */ boolean amClipMline(mline_t *ml, fline_t *fl)
{
  enum { LEFT=1, RIGHT=2, BOTTOM=4, TOP=8 };
  register s32 outcode1 = 0, outcode2 = 0, outside;
  fpoint_t tmp;
  int dx, dy;
  if (ml->a.y > amMY2[consolePlayer]) outcode1 = TOP;
  else if (ml->a.y < amMY[consolePlayer]) outcode1 = BOTTOM;
  if (ml->b.y > amMY2[consolePlayer]) outcode2 = TOP;
  else if (ml->b.y < amMY[consolePlayer]) outcode2 = BOTTOM;
  if (outcode1 & outcode2) return 0;
  if (ml->a.x < amMX[consolePlayer]) outcode1 |= LEFT;
  else if (ml->a.x > amMX2[consolePlayer]) outcode1 |= RIGHT;
  if (ml->b.x < amMX[consolePlayer]) outcode2 |= LEFT;
  else if (ml->b.x > amMX2[consolePlayer]) outcode2 |= RIGHT;
  if (outcode1 & outcode2) return 0;
  fl->a.x = (automapViewX + (((fixed_t)((u64)((s64)(((ml->a.x)-amMX[consolePlayer]))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16));
  fl->a.y = (automapViewY + (automapViewH - (((fixed_t)((u64)((s64)(((ml->a.y)-amMY[consolePlayer]))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16)));
  fl->b.x = (automapViewX + (((fixed_t)((u64)((s64)(((ml->b.x)-amMX[consolePlayer]))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16));
  fl->b.y = (automapViewY + (automapViewH - (((fixed_t)((u64)((s64)(((ml->b.y)-amMY[consolePlayer]))*(s64)(amScaleMtofByPlayer[consolePlayer]))>>16))>>16)));
  (outcode1) = 0; if ((fl->a.y) < 0) (outcode1) |= TOP; else if ((fl->a.y) >= automapViewH) (outcode1) |= BOTTOM; if ((fl->a.x) < 0) (outcode1) |= LEFT; else if ((fl->a.x) >= automapViewW) (outcode1) |= RIGHT;
  (outcode2) = 0; if ((fl->b.y) < 0) (outcode2) |= TOP; else if ((fl->b.y) >= automapViewH) (outcode2) |= BOTTOM; if ((fl->b.x) < 0) (outcode2) |= LEFT; else if ((fl->b.x) >= automapViewW) (outcode2) |= RIGHT;
  if (outcode1 & outcode2) return 0;
  while (outcode1 | outcode2)
  {
    if (outcode1) outside = outcode1;
    else outside = outcode2;
    if (outside & TOP)
    {
      dy = fl->a.y - fl->b.y;
      dx = fl->b.x - fl->a.x;
      tmp.x = fl->a.x + (dx*(fl->a.y))/dy;
      tmp.y = 0;
    }
    else if (outside & BOTTOM)
    {
      dy = fl->a.y - fl->b.y;
      dx = fl->b.x - fl->a.x;
      tmp.x = fl->a.x + (dx*(fl->a.y-automapViewH))/dy;
      tmp.y = automapViewH-1;
    }
    else if (outside & RIGHT)
    {
      dy = fl->b.y - fl->a.y;
      dx = fl->b.x - fl->a.x;
      tmp.y = fl->a.y + (dy*(automapViewW-1 - fl->a.x))/dx;
      tmp.x = automapViewW-1;
    }
    else if (outside & LEFT)
    {
      dy = fl->b.y - fl->a.y;
      dx = fl->b.x - fl->a.x;
      tmp.y = fl->a.y + (dy*(-fl->a.x))/dx;
      tmp.x = 0;
    }
    if (outside == outcode1)
    {
      fl->a = tmp;
      (outcode1) = 0; if ((fl->a.y) < 0) (outcode1) |= TOP; else if ((fl->a.y) >= automapViewH) (outcode1) |= BOTTOM; if ((fl->a.x) < 0) (outcode1) |= LEFT; else if ((fl->a.x) >= automapViewW) (outcode1) |= RIGHT;
    } else {
      fl->b = tmp;
      (outcode2) = 0; if ((fl->b.y) < 0) (outcode2) |= TOP; else if ((fl->b.y) >= automapViewH) (outcode2) |= BOTTOM; if ((fl->b.x) < 0) (outcode2) |= LEFT; else if ((fl->b.x) >= automapViewW) (outcode2) |= RIGHT;
    }
    if (outcode1 & outcode2) return 0;
  }
  return 1;
}

