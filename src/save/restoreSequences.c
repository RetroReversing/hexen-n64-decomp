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

M2C_UNK startSequence(s32, s32);                    /* extern */
M2C_UNK setSequenceNodeState(s32, s32, s32, s32, s32);     /* extern */
s32 readSaveS32();                                /* extern */
extern s32 polyobjs;
extern s32 sectors;

/**
 * Name the sequence restore locals
 */
void restoreSequences(void) {
int __repair_literal;

    s32 seqTotal;
    s32 isPolyobj;
    s32 volume;
    s32 seqOffset;
    s32 soundId;
    s32 seqId;
    s32 delayTics;
    s32 seqCount;
    s32 objIndex;
    s32 seqOrigin;
    s32 seqIndex;

    seqCount = readSaveS32();
    seqTotal = seqCount;
    seqIndex = 0;
__repair_literal = 0;

    if (seqCount > __repair_literal) {
        do {
            seqId = readSaveS32();
            delayTics = readSaveS32();
            volume = readSaveS32();
            seqOffset = readSaveS32();
            soundId = readSaveS32();
            isPolyobj = readSaveS32();
            objIndex = readSaveS32();
            if (isPolyobj == 0) {
                seqOrigin = (objIndex * 0x54) + sectors + 0x28;
            } else {
                seqOrigin = (objIndex * 0x50) + polyobjs + 8;
            }
            startSequence(seqOrigin, seqId);
            setSequenceNodeState(seqIndex, seqOffset, delayTics, volume, soundId);
            seqIndex += 1;
        } while (seqIndex < seqTotal);
    }
}

