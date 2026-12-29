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

M2C_UNK zoneFree(void *);                      /* extern */
void *zMalloc(s32, M2C_UNK, M2C_UNK);         /* extern */
u32 lumpLength();                                /* extern */
void *cacheLumpNum(s32, M2C_UNK);                  /* extern */
s16 mapShort(s16);                             /* extern */
M2C_UNK clearMemory(void *, M2C_UNK, s32);        /* extern */
extern u32 numSubsectors;
extern void *subsectors;

/* Reads the SSECTORS lump and builds the subsectors array: 12 bytes each, with two mapped 16-bit fields per 4-byte lump entry. */ void loadSubsectors(s32 lumpNum) {
    void *lumpData;
    s32 i;
    u32 temp_t6;
    void *temp_v0;
    u8 *ss;
    u8 *seg;

    numSubsectors = lumpLength() >> 2;
    subsectors = zMalloc(numSubsectors * 0xC, 0x32, 0);
    lumpData = cacheLumpNum(lumpNum, 1);
    seg = lumpData;
    clearMemory(subsectors, 0, numSubsectors * 0xC);
    ss = subsectors;
    i = 0;
    if ((s32) numSubsectors > 0) {
        do {
            M2C_FIELD(ss, s16 *, 4) = mapShort(M2C_FIELD(seg, s16 *, 0));
            M2C_FIELD(ss, s16 *, 6) = mapShort(M2C_FIELD(seg, s16 *, 2));
            i += 1;
            ss += 0xC;
            seg += 4;
        } while (i < (s32) numSubsectors);
    }
    zoneFree(lumpData);
}

