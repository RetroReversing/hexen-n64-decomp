#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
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

extern u8 gTriBatches[];
extern s32 gTriBatchLast;
extern u8 *gTriBufferPos;
extern s32 gTriIndexBase;

/* Appends one triangle, given as three vertex indices offset by gTriIndexBase, to the current
   triangle batch. A batch records the buffer position of its first triangle when it is opened. */
void gfxAddTri(s16 v0, s16 v1, s16 v2) {
    void *temp_v0;

    temp_v0 = (gTriBatchLast * 0x14) + gTriBatches;
    if (M2C_FIELD(((gTriBatchLast * 0x14) + gTriBatches), s16 *, 0xC) == 0) {
        M2C_FIELD(((gTriBatchLast * 0x14) + gTriBatches), M2C_UNK **, 0x10) = (void *) gTriBufferPos;
    }
    M2C_FIELD(((gTriBatchLast * 0x14) + gTriBatches), s16 *, 0xC) = (s16) (M2C_FIELD(((gTriBatchLast * 0x14) + gTriBatches), s16 *, 0xC) + 1);
    M2C_FIELD(gTriBufferPos, s16 *, 0) = (s16) (v0 + gTriIndexBase);
    M2C_FIELD(gTriBufferPos, s16 *, 2) = (s16) (v1 + gTriIndexBase);
    M2C_FIELD(gTriBufferPos, s16 *, 4) = (s16) (v2 + gTriIndexBase);
    gTriBufferPos += 6;
}

