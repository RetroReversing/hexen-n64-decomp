#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct { s32 first, last; } hx_cliprange_t;
extern hx_cliprange_t solidSegs[128], *newEnd;
extern s32 checkCoord[12][4];
extern s32 viewAngleToX[];
extern hx_angle_t clipAngle, viewAngle;
extern hx_fixed_t viewX, viewY, viewCos, viewSin;
extern s32 boxDepth1, boxDepth2;
s32 bspCheckBBox(s16 *bspcoord);
hx_angle_t pointToAngle(hx_fixed_t, hx_fixed_t);

/* Returns 1 if the bounding box (bspcoord: top, bottom, left, right in map units)
 * may be visible from the viewer and still has an unclipped span, else 0. */
s32 bspCheckBBox(s16 *bspcoord)
{
    int boxX, boxY, boxPos;
    hx_fixed_t x1, y1, x2, y2;
    hx_angle_t angle1, angle2, span, tspan;
    hx_cliprange_t *start;
    int sx1, sx2;
    int d1, d2, d3, d4;

    if (viewX <= (bspcoord[2] << 16))
        boxX = 0;
    else if (viewX < (bspcoord[3] << 16))
        boxX = 1;
    else
        boxX = 2;

    if (viewY >= (bspcoord[0] << 16))
        boxY = 0;
    else if (viewY > (bspcoord[1] << 16))
        boxY = 1;
    else
        boxY = 2;

    boxPos = (boxY << 2) + boxX;
    if (boxPos == 5)
    {
        boxDepth1 = boxDepth2 = 0;
        return 1;
    }

    x1 = (bspcoord[checkCoord[boxPos][0]] << 16);
    y1 = (bspcoord[checkCoord[boxPos][1]] << 16);
    x2 = (bspcoord[checkCoord[boxPos][2]] << 16);
    y2 = (bspcoord[checkCoord[boxPos][3]] << 16);

    d1 = (((hx_fixed_t)((u64)((s64)(x1 - viewX) * (s64)(viewCos)) >> 16)) + ((hx_fixed_t)((u64)((s64)(y1 - viewY) * (s64)(viewSin)) >> 16))) >> 16;
    d2 = (((hx_fixed_t)((u64)((s64)(x2 - viewX) * (s64)(viewCos)) >> 16)) + ((hx_fixed_t)((u64)((s64)(y2 - viewY) * (s64)(viewSin)) >> 16))) >> 16;
    boxDepth1 = d1;
    boxDepth2 = d2;

    angle1 = pointToAngle(x1, y1) - viewAngle;
    angle2 = pointToAngle(x2, y2) - viewAngle;

    span = angle1 - angle2;
    if (span >= 0x80000000)
        return 1;

    tspan = angle1 + clipAngle;
    if (tspan > 2 * clipAngle)
    {
        tspan -= 2 * clipAngle;
        if (tspan >= span)
            return 0;
        angle1 = clipAngle;
    }

    tspan = clipAngle - angle2;
    if (tspan > 2 * clipAngle)
    {
        tspan -= 2 * clipAngle;
        if (tspan >= span)
            return 0;
        angle2 = -clipAngle;
    }

    angle1 = (angle1 + 0x40000000) >> 19;
    angle2 = (angle2 + 0x40000000) >> 19;
    sx1 = viewAngleToX[angle1];
    sx2 = viewAngleToX[angle2];

    if (sx1 == sx2)
        return 0;
    sx2--;

    start = solidSegs;
    while (start->last < sx2)
        start++;

    if (sx1 >= start->first && sx2 <= start->last)
        return 0;

    return 1;
}

