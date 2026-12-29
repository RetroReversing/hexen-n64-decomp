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

void *cacheLumpNum(s32, M2C_UNK);                  /* extern */
M2C_UNK drawStatusPatch(s32, s32, void *);            /* extern */
extern s16 glyphLumpBase;

typedef struct { short field_0; short field_2; } __repair_record_temp_v0;
/* Draws a zero-terminated string of glyph codes centered on x, starting at y. Codes below 0x21 are spaces; others draw the matching glyph patch. */ void drawCenteredGlyphs(u8 *str, s32 x, s32 y) {
    
    u8 *p;
    u8 ch;
    void *glyph;

    ch = *str;
    p = str + 1;
    if (ch != 0) {
        do {
            if ((s32) ch < 0x21) {
                y += 0xC;
            } else {
                glyph = cacheLumpNum((glyphLumpBase + ch) - 0x21, 0x62);
                drawStatusPatch((9 - ((s16) ((__repair_record_temp_v0*)glyph)->field_0 / 2)) + x, y, glyph);
                y = y  + 2 + ((__repair_record_temp_v0*)glyph)->field_2;
            }
            ch = *p;
            p += 1;
        } while (ch != 0);
    }
}

