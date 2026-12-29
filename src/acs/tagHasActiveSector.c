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

s32 findSectorFromTag();
extern s32 sectors[];

/* Returns 1 if any sector with this tag has specialdata set (a special is running on it), otherwise 0. */ s32 tagHasActiveSector(s32 tag) {
    s32 lastNum;
    s32 sectorNum;

    sectorNum = findSectorFromTag(tag, -1);
    lastNum = sectorNum;
    if (sectorNum >= 0) {
loop_2:
        if (M2C_FIELD((sectors[0] + (sectorNum * 0x54)), s32 *, 0x48) != 0) {
            return 1;
        }
        sectorNum = findSectorFromTag(tag, lastNum);
        lastNum = sectorNum;
        if (sectorNum < 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 0;
}

