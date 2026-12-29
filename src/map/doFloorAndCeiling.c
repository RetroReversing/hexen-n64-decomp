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

s16 doCeiling();
s16 doFloor();
s32 findSectorFromTag();
extern s32 sectors;

/* Starts a floor and ceiling move for every sector sharing the line's tag: clears each sector's special data, then starts the floor and the ceiling, with crushing when the crush flag is set. */ s32 doFloorAndCeiling(s32 thing, u8 *args, s16 crush) {
s16 sp2E;

    s16 var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 temp;
    char *__repair_addr;

    if (crush != 0) {
        sp2E = doFloor(thing, args, 5);
        temp_v0 = findSectorFromTag(*args, -1);
        var_s0 = temp_v0;
        if (temp_v0 >= 0) {
            do {
                temp = (var_s0 * 0x54) + sectors;
                M2C_FIELD(temp, s32 *, 0x48) = 0;
                temp_v0_2 = findSectorFromTag(*args, var_s0);
                var_s0 = temp_v0_2;
            } while (temp_v0_2 >= 0);
        }
        var_v1 = doCeiling(thing, args, 5);
    } else {
        sp2E = doFloor(thing, args, 2);
        temp_v0_3 = findSectorFromTag(*args, -1);
        var_s0_2 = temp_v0_3;
        if (temp_v0_3 >= 0) {
            do {
__repair_addr = (char *)(((var_s0_2 * 0x54) + sectors));

                M2C_FIELD(__repair_addr, s32 *, 0x48) = 0;
                temp_v0_4 = findSectorFromTag(*args, var_s0_2);
                var_s0_2 = temp_v0_4;
            } while (temp_v0_4 >= 0);
        }
        var_v1 = doCeiling(thing, args, 4);
    }
    return sp2E | var_v1;
}

