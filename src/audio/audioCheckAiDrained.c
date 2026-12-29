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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 osAiGetLength(void);                                /* extern */
extern s32 audioAiDmaBusy;

/* Clears the flag at audioAiDmaBusy when the AI DMA length register reads zero (the audio DMA has drained). The info argument is unused. */
void audioCheckAiDrained(void *info) {
    s32 *__base_D_80031304;
    __base_D_80031304 = &audioAiDmaBusy;
    if (((osAiGetLength() >> 2) == 0) && ((*__base_D_80031304) == 0)) {
        (*__base_D_80031304) = 0;
    }
}

