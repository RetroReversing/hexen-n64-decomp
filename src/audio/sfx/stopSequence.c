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

void startSoundAtVolume(void *, s32, s32); /* matched callee */
void sfxStopByOrigin(s32); /* matched callee */
M2C_UNK zoneFree(void *);                      /* extern */
extern s32 soundRestartFlag;
extern s32 sequencesEnabled;
extern void *activeSequences;

/* Stops every active sequence playing the given sound: plays its end sound if it has one, unlinks it from the active list and frees it. */ void stopSequence(s32 soundId) {
    void *prevSeq;
    void *nextSeq;
    void *seq;

    seq = activeSequences;
    if (seq != NULL) {
        do {
            if (soundId == M2C_FIELD(seq, s32 *, 8)) {
                sfxStopByOrigin(soundId);
                if (M2C_FIELD(seq, s32 *, 0x18) != 0) {
                    soundRestartFlag = 0xFF;
                    startSoundAtVolume((void *) soundId, M2C_FIELD(seq, s32 *, 0x18), M2C_FIELD(seq, s32 *, 0x14));
                }
                if (seq == activeSequences) {
                    activeSequences = M2C_FIELD(seq, M2C_UNK **, 0x20);
                }
                prevSeq = M2C_FIELD(seq, M2C_UNK **, 0x1C);
                if (prevSeq != NULL) {
                    M2C_FIELD(prevSeq, M2C_UNK **, 0x20) = (void *) M2C_FIELD(seq, M2C_UNK **, 0x20);
                }
                nextSeq = M2C_FIELD(seq, M2C_UNK **, 0x20);
                if (nextSeq != NULL) {
                    M2C_FIELD(nextSeq, M2C_UNK **, 0x1C) = (void *) M2C_FIELD(seq, M2C_UNK **, 0x1C);
                }
                zoneFree(seq);
                sequencesEnabled -= 1;
            }
            seq = M2C_FIELD(seq, M2C_UNK **, 0x20);
        } while (seq != NULL);
    }
}

