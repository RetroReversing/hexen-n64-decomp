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
M2C_UNK drawStatusPatch(s32, M2C_UNK, void *);        /* extern */
extern s16 glyphLumpBase;

/* Draws a zero-terminated string with the status-bar glyph lumps starting at x, y: characters below '!' advance the cursor 8 pixels, others draw their glyph and advance by its width. */ void drawStatusText(u8 *text, s32 x, M2C_UNK y) {
    
    u8 *cursor;
    u8 ch;
    void *glyph;

    ch = *text;
    cursor = text + 1;
    if (ch != 0) {
        do {
            if ((s32) ch < 0x21) {
                x += 8;
            } else {
                glyph = cacheLumpNum((glyphLumpBase + ch) - 0x21, 0x62);
                drawStatusPatch(x, y, glyph);
                x = ((x + M2C_FIELD(glyph, s16 *, 0)) - M2C_FIELD(glyph, s16 *, 8)) - 1;
            }
            ch = *cursor;
            cursor += 1;
        } while (ch != 0);
    }
}

