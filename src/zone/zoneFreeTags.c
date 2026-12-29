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

void zoneResetRover(void);
M2C_UNK zoneFree(void *);                      /* extern */

/* Frees each block in a zone whose tag (top byte of its header word) lies in [lowTag, highTag] and that has an owner. The zone's rover is reset before and after. */
void zoneFreeTags(u8 *zone, s32 lowTag, s32 highTag) {
    u32 tag;
    u8 *block;

    zoneResetRover();
    block = M2C_FIELD(zone, M2C_UNK **, 0xC);
    if ((zone + 4) != block) {
        do {
            tag = (u32) M2C_FIELD(block, u32 *, 0) >> 0x18;
            if ((M2C_FIELD(block, s32 *, 4) != 0) && ((s32) tag >= lowTag) && (highTag >= (s32) tag)) {
                zoneFree(block + 0x10);
                block = M2C_FIELD(zone, M2C_UNK **, 0xC);
            } else {
                block = M2C_FIELD(block, M2C_UNK **, 8);
            }
        } while ((zone + 4) != block);
    }
    zoneResetRover();
}

