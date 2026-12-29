#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void guMtxF2L(f32 mf[4][4], void *m);
void guOrthoF(f32 mf[4][4], f32 left, f32 right, f32 bottom, f32 top, f32 nearPlane, f32 farPlane, f32 scale);

/* Builds an orthographic projection as a float matrix with guOrthoF and converts it to the fixed-point Mtx the RSP uses. */
void guOrthoMatrixL(void *mtx, f32 left, f32 right, f32 bottom, f32 top, f32 nearPlane, f32 farPlane, f32 scale)
{
    f32 mf[4][4];

    guOrthoF(mf, left, right, bottom, top, nearPlane, farPlane, scale);
    guMtxF2L(mf, mtx);
}
