#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void makeLineDivline(void *, void *);
s32 pointOnLineSide(s32, s32, void *);
s32 pointOnDivlineSide(s32, s32, void *);
s32 interceptVector(void *, void *);
extern u8 intercepts[];
extern u8 *interceptPtr;
extern s32 pathTrace[];
extern s16 earlyOut;

/* Tests whether a line crosses the current path trace and, if it does, records where along the trace it is hit. Returns 0 to stop the traverse early. */
s32 addLineIntercept(line_t *line) {
    s32 startSide;
    s32 frac;
    s32 endSide;
    vertex_t *v1;
    s32 lineDivline[3];
    vertex_t *v2;

    if ((pathTrace[2] >= 0x100001) || (pathTrace[3] >= 0x100001) || (pathTrace[2] < -0x100000) || (pathTrace[3] < -0x100000)) {
        v1 = line->v1;
        startSide = pointOnDivlineSide(v1->x, v1->y, pathTrace);
        v2 = line->v2;
        endSide = pointOnDivlineSide(v2->x, v2->y, pathTrace);
    } else {
        startSide = pointOnLineSide(pathTrace[0], pathTrace[1], line);
        endSide = pointOnLineSide(pathTrace[2] + pathTrace[0], pathTrace[3] + pathTrace[1], line);
    }
    if (startSide == endSide) {
        return 1;
    }
    makeLineDivline(line, lineDivline);
    frac = interceptVector(pathTrace, lineDivline);
    if (frac < 0) {
        return 1;
    }
    if ((earlyOut != 0) && (frac < 0x10000) && (line->backsector == NULL)) {
        return 0;
    }
    if (interceptPtr == (intercepts + 0xC00)) {
        return 0;
    }
    *(s32 *)interceptPtr = frac;
    *(s16 *)(interceptPtr + 4) = 1;
    *(void **)(interceptPtr + 8) = line;
    interceptPtr += 0xC;
    return 1;
}
