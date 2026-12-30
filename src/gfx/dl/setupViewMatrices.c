#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s32 m[16]; } Mtx;
extern Mtx orthoMtx, perspMtx, automapModelMtx, viewMtx; extern u16 perspNormFactor;
void guPerspective(Mtx *, u16 *, f32, f32, f32, f32, f32);
void guOrthoMatrixL(Mtx *, f32, f32, f32, f32, f32, f32, f32);
void guLookAt(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guTranslate(Mtx *, f32, f32, f32); void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guRotate(Mtx *, f32, f32, f32, f32); void guScale(Mtx *, f32, f32, f32);
/* sets up the 2D view: perspective, ortho, look-at, rotation and scale matrices. The zero spellings matter: uopt keeps one register per constant spelling */
/* Builds the 3D perspective, 2D ortho, view and rotation matrices used when drawing the screen. */ void setupViewMatrices(f32 farPlane) {
    Mtx m;
    f32 unused0, unused1;
    guPerspective(&perspMtx, &perspNormFactor, 67.5f, 1.6296296f, 1.0f, farPlane, 1.0f);
    guOrthoMatrixL(&orthoMtx, 0.0f, 320.0f, 240.0f, 0.0f, -200.0f, 200.0f, 1.0f);
    guLookAt(&viewMtx, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -100.0f, 0.0f, -1.0f, 0.0f);
    guTranslate(&m, 0.0f, 0.0f, 0.0f);
    guMtxCatL(&m, &viewMtx, &viewMtx);
    guRotate(&m, 180.0f, 0, 1.0f, 0);
    guMtxCatL(&m, &viewMtx, &viewMtx);
    guRotate(&automapModelMtx, 0, 1.0f, 0, 0);
    guScale(&m, 5.0f, 5.0f, 10.0f);
}

