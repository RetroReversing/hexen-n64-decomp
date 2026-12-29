#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 automapViewW, automapViewH;
extern fixed_t amMinX, amMinY, amMaxX, amMaxY, amMaxW, amMaxH, amMinW, amMinH, amMinScaleMtof, amMaxScaleMtof;
extern s32 numVertexes;
extern vertex_t *vertexes;
fixed_t fixedDiv(fixed_t, fixed_t);
void amFindBoundaries(void);
/* Finds the bounds of all map vertexes and the base automap scale that fits them in the view. */
void amFindBoundaries(void) {
    s32 i;
    fixed_t scaleW, scaleH;
    amMinX = amMinY = 0x7FFFFFFF;
    amMaxX = amMaxY = -0x7FFFFFFF;
    for (i = 0; i < numVertexes; i++) {
        if (vertexes[i].x < amMinX) amMinX = vertexes[i].x;
        else if (vertexes[i].x > amMaxX) amMaxX = vertexes[i].x;
        if (vertexes[i].y < amMinY) amMinY = vertexes[i].y;
        else if (vertexes[i].y > amMaxY) amMaxY = vertexes[i].y;
    }
    amMaxW = amMaxX - amMinX;
    amMaxH = amMaxY - amMinY;
    amMinW = 2 * (16 * 0x10000);
    amMinH = 2 * (16 * 0x10000);
    scaleW = fixedDiv(automapViewW << 16, amMaxW);
    scaleH = fixedDiv(automapViewH << 16, amMaxH);
    amMinScaleMtof = scaleW < scaleH ? scaleW : scaleH;
    amMaxScaleMtof = fixedDiv(automapViewH << 16, 2 * (16 * 0x10000));
}

