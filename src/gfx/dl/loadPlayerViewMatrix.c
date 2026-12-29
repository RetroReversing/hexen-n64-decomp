#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
typedef struct { u32 w0; u32 w1; } __repair_cmd;
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void guRotate(s32, f32, f32, f32, f32); /* matched callee */
s32 drawViewportBorders();
s32 gfxEmitFogSetup();
s32 guMtxCatL();
extern s32 gfxBankIndex;
extern void *gDisplayListPos;
extern char viewMtx[];
extern s32 consolePlayerNum;
extern f32 D_80144BE4;
extern s32 D_80148BF8;
extern char playerViewMatrices[];

/* Draws the viewport borders, builds the console player's view matrix in its slot of playerViewMatrices, then appends the matrix and fog display-list commands. */ void loadPlayerViewMatrix(void) {
    void *temp_s0;

    drawViewportBorders(consolePlayerNum);
    temp_s0 = (gfxBankIndex << 8) + (consolePlayerNum << 6) + playerViewMatrices;
    guRotate((s32) temp_s0, D_80144BE4, 0.0f, 1.0f, 0.0f);
    guMtxCatL(temp_s0, viewMtx, temp_s0);
    { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListPos)++; _g->w0 = 0x01030040; _g->w1 = (u32) ((s32) D_80148BF8); }
    { __repair_cmd *_g = (*(__repair_cmd **) &gDisplayListPos)++; _g->w0 = 0x01020040; _g->w1 = (u32) (temp_s0); }
    gfxEmitFogSetup();
}

