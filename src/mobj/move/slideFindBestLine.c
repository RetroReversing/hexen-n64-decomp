#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void aimLineOpening(void *); /* matched callee */
s32 pointOnLineSide(s32, s32, void *, s32 *);         /* extern */
extern s32 bestSlideFrac;
extern s32 secondSlideFrac;
extern line_t *bestSlideLine;
extern line_t *secondSlideLine;
extern mobj_t *slideMo;
extern s32 topSlope;
extern s32 openRange;

/* Sliding-move intercept check: returns 1 when the line does not block the slide, otherwise records it as the best (and previous best) blocking line by distance and returns 0. */
s32 slideFindBestLine(intercept_t *intercept) {
    line_t *line;

    line = intercept->d.line;
    if (!(line->flags & 4)) {
        if (pointOnLineSide(slideMo->x, slideMo->y, line, intercept) != 0) {
            return 1;
        }
    } else {
        aimLineOpening(line);
        if (openRange >= slideMo->height && topSlope - slideMo->z >= slideMo->height) {
            return 1;
        }
    }
    if (intercept->frac < bestSlideFrac) {
        secondSlideFrac = bestSlideFrac;
        secondSlideLine = bestSlideLine;
        bestSlideFrac = intercept->frac;
        bestSlideLine = line;
    }
    return 0;
}

