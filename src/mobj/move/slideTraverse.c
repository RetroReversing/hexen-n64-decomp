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

void aimLineOpening(void *); /* matched callee */
s32 pointOnLineSide(s32, s32, void *, s32 *);         /* extern */
extern s32 bestSlideFrac;
extern s32 secondSlideFrac;
extern void *bestSlideLine;
extern void *secondSlideLine;
extern void *slideMo;
extern s32 topSlope;
extern s32 bottomSlope;
extern s32 openRange;

/* Intercept callback for slide moves: returns 1 to keep scanning when the line is passable, otherwise records the nearest blocking line in bestSlideLine and returns 0. */ /* Intercept callback for slide moves: returns 1 if the line blocks the slide, otherwise records the nearest blocking line so far in bestSlideLine. */ s32 slideTraverse(s32 *intercept) {
    void *line;
    s32 z;
    s32 height;
    void *sp1C;

    line = M2C_FIELD(intercept, M2C_UNK **, 8);
    if (!(M2C_FIELD(line, s16 *, 0x10) & 4)) {
        sp1C = line;
        if (pointOnLineSide(M2C_FIELD(slideMo, s32 *, 0xC), M2C_FIELD(slideMo, s32 *, 0x10), line, intercept) != 0) {
            return 1;
        }
        goto block_7;
    }
    sp1C = line;
    aimLineOpening(line);
    height = M2C_FIELD(slideMo, s32 *, 0x3C);
    if (openRange >= height) {
        z = M2C_FIELD(slideMo, s32 *, 0x14);
        if (((topSlope - z) >= height) && ((bottomSlope - z) < 0x180001)) {
            return 1;
        }
    }
block_7:
    if (M2C_FIELD(intercept, s32 *, 0) < bestSlideFrac) {
        secondSlideFrac = bestSlideFrac;
        secondSlideLine = bestSlideLine;
        bestSlideFrac = M2C_FIELD(intercept, s32 *, 0);
        bestSlideLine = line;
    }
    return 0;
}

