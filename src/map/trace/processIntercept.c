#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void aimLineOpening(void *);
s32 fixedDiv(s32, s32, void *);
extern s32 topSlope;
extern s32 bottomSlope;
extern s32 sightEyeZ;
extern s32 aimUpperBound;
extern s32 aimLowerBound;

/* Narrows the aim opening by one intercepted line; returns 0 once the opening is closed. */
s32 processIntercept(intercept_t *in) {
    line_t *line;
    s32 slope;

    line = in->d.line;
    aimLineOpening(line);
    if (bottomSlope >= topSlope) {
        return 0;
    }
    if (line->frontsector->floorheight != line->backsector->floorheight) {
        slope = fixedDiv(bottomSlope - sightEyeZ, in->frac, line);
        if (aimLowerBound < slope) {
            aimLowerBound = slope;
        }
    }
    if (line->frontsector->ceilingheight != line->backsector->ceilingheight) {
        slope = fixedDiv(topSlope - sightEyeZ, in->frac, line);
        if (slope < aimUpperBound) {
            aimUpperBound = slope;
        }
    }
    if (aimLowerBound >= aimUpperBound) {
        return 0;
    }
    return 1;
}
