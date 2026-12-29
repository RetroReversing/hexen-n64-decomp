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
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK zoneFree(s32);                         /* extern */
s32 zMalloc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK drawTempLumpRgb(s32, s32, s32, s32);          /* extern */
M2C_UNK blendFrameRgb(s32, M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK clearMemory(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_80000400;
extern M2C_UNK D_80025C00;
extern s32 gfxBankIndex;

/* Builds a full-screen frame from up to two drawn layers, then blends it toward the other palette bank in eight steps, freeing the buffer at the end. */ void crossfadeFrames(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK *rgbSource;
    M2C_UNK *prevFrame;
    s32 outFrame;
    s32 step;

    if (gfxBankIndex == 0) {
        rgbSource = &D_80025C00;
        prevFrame = &D_80000400;
    } else {
        rgbSource = &D_80000400;
        prevFrame = &D_80025C00;
    }
    outFrame = zMalloc(0x38400, 5, 0);
    clearMemory(outFrame, 0, 0x38400);
    if (arg0 != 0) {
        drawTempLumpRgb(outFrame, arg0, arg1, arg2);
    }
    if (arg3 != 0) {
        drawTempLumpRgb(outFrame, arg3, arg4, arg5);
    }
    step = 0;
    do {
        blendFrameRgb(outFrame, prevFrame, rgbSource, 0xA, step);
        step += 1;
    } while (step != 8);
    zoneFree(outFrame);
}

