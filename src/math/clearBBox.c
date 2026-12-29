#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define MAXINT 0x7FFFFFFF
#define MININT 0x80000000

/* Resets a fixed_t bounding box (top, bottom, left, right) so that the first point added to it sets every edge. */
void clearBBox(s32 *box) {
    box[3] = MININT;
    box[0] = MININT;
    box[2] = MAXINT;
    box[1] = MAXINT;
}
