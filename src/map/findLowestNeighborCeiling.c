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

s32 getNextSector(void *, s32); /* matched callee */
/* Returns the lowest ceiling height among the sectors across the two-sided lines of a sector, or MAXINT if it has none. */ s32 findLowestNeighborCeiling(void *sector) {
    s32 neighbor;
    s32 neighborCeiling;
    s32 lineIndex;
    s32 lineOffset;
    s32 lowest;

    lowest = 0x7FFFFFFF;
    lineIndex = 0;
    if (M2C_FIELD(sector, s16 *, 0x4C) > 0) {
        lineOffset = 0;
        do {
            neighbor = getNextSector(*(s32 *)(M2C_FIELD(sector, s32 *, 0x50) + lineOffset), (s32) sector);
            if (neighbor != 0) {
                neighborCeiling = M2C_FIELD(neighbor, s32 *, 4);
                if (neighborCeiling < lowest) {
                    lowest = neighborCeiling;
                }
            }
            lineIndex += 1;
            lineOffset += 4;
        } while (lineIndex < M2C_FIELD(sector, s16 *, 0x4C));
    }
    return lowest;
}

