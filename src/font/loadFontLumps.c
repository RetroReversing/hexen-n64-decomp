#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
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

s32 getLumpNumForName(M2C_UNK *);                       /* extern */
extern s16 fontFirstLump;
extern s16 glyphLumpBase;
extern s16 fontAYFirstLump;
extern M2C_UNK fontBLumpName;
extern M2C_UNK fontALumpName;
extern M2C_UNK fontAYLumpName;

/* Looks up the first lump of each font (FONTB_S, FONTA_S, FONTAY_S) and stores it. Each font's glyphs are the lumps after its first one. */
void loadFontLumps(void) {
    glyphLumpBase = getLumpNumForName(&fontBLumpName) + 1;
    fontFirstLump = getLumpNumForName(&fontALumpName) + 1;
    fontAYFirstLump = getLumpNumForName(&fontAYLumpName) + 1;
}

