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

s32 acsPopValue(void); /* matched callee */
void *findNextTaggedLine(s32, s32 *);                    /* extern */

/* ACS SetLineSpecial: pops the line tag, special number and five args off the script stack, then sets them on every line with that tag. */ s32 acsSetLineSpecial(void) {
    s32 arg4;
  s32 arg4Copy;
    s32 lineTag;
    s32 arg3;
    s32 arg2;
    s32 arg1;
    s32 special;
    s32 arg5;
    s32 searchPos;
    void *line;

    arg5 = acsPopValue();
    arg4 = acsPopValue();
    arg3 = acsPopValue();
    arg2 = acsPopValue();
    arg1 = acsPopValue();
    special = acsPopValue();
    lineTag = acsPopValue();
    searchPos = -1;
    line = findNextTaggedLine(lineTag, &searchPos);
    if (line != NULL) {
        arg4Copy = arg4;
        do {
            M2C_FIELD(line, s8 *, 0x12) = (s8) special;
            M2C_FIELD(line, s8 *, 0x13) = (s8) arg1;
            M2C_FIELD(line, s8 *, 0x14) = (s8) arg2;
            M2C_FIELD(line, s8 *, 0x15) = (s8) arg3;
            M2C_FIELD(line, s8 *, 0x16) = (s8) arg4Copy;
            M2C_FIELD(line, s8 *, 0x17) = (s8) arg5;
            line = findNextTaggedLine(lineTag, &searchPos);
        } while (line != NULL);
    }
    return 0;
}

