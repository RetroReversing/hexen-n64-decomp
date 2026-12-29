#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
s32 pointOnDivlineSide(s32, s32, void *);
s32 interceptVector(void *, void *);
extern u8 intercepts[];
extern u8 *interceptPtr;
extern s32 pathTrace[];

/* Records where the path trace hits a mobj's bounding box, as an intercept; returns 0 to stop the traverse early when the intercept list is full. */
s32 addThingIntercept(mobj_t *thing) {
    fixed_t x1, y1, x2, y2;
    s32 side1, side2;
    s16 tracePositive;
    divline_t dl;
    fixed_t frac;

    tracePositive = (pathTrace[3] ^ pathTrace[2]) > 0;
    if (tracePositive) {
        x1 = thing->x - thing->radius;
        y1 = thing->y + thing->radius;
        x2 = thing->x + thing->radius;
        y2 = thing->y - thing->radius;
    } else {
        x1 = thing->x - thing->radius;
        y1 = thing->y - thing->radius;
        x2 = thing->x + thing->radius;
        y2 = thing->y + thing->radius;
    }
    side1 = pointOnDivlineSide(x1, y1, pathTrace);
    side2 = pointOnDivlineSide(x2, y2, pathTrace);
    if (side1 == side2) {
        return 1;
    }
    dl.x = x1;
    dl.y = y1;
    dl.dx = x2 - x1;
    dl.dy = y2 - y1;
    frac = interceptVector(pathTrace, &dl);
    if (frac < 0) {
        return 1;
    }
    if (interceptPtr == (intercepts + 0xC00)) {
        return 0;
    }
    *(s32 *)interceptPtr = frac;
    *(s16 *)(interceptPtr + 4) = 0;
    *(mobj_t **)(interceptPtr + 8) = thing;
    interceptPtr += 0xC;
    return 1;
}
