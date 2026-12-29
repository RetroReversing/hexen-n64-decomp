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

s32 __osSiRawStartDma(s32, void *); /* matched callee */
void contGetInitData(u8 *, void *); /* matched callee */
void __osSiGetAccess(void); /* matched callee */
void __osSiRelAccess(void); /* matched callee */
M2C_UNK __osPackRequestData(M2C_UNK);               /* extern */
M2C_UNK contSendReset();                            /* extern */
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);          /* extern */
extern u8 __osContLastCmd;
extern M2C_UNK __osContPifRam;

/* Reads controller status through the PIF: if the last command was not the end-of-list marker (0xFF), it first sends a reset sequence, then sends a status request, waits on the message queue mq for each DMA, copies the reply into data, and returns the last DMA result. */ s32 contReadStatus(s32 mq, void *data) {
    u8 pattern;
    s32 result;

    __osSiGetAccess();
    if (__osContLastCmd != 0xFF) {
        contSendReset();
        result = __osSiRawStartDma(1, &__osContPifRam);
        osRecvMesg(mq, 0, 1);
        result = __osSiRawStartDma(0, &__osContPifRam);
        osRecvMesg(mq, 0, 1);
        __osPackRequestData(0xFF);
        result = __osSiRawStartDma(1, &__osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, &__osContPifRam);
    osRecvMesg(mq, 0, 1);
    contGetInitData(&pattern, data);
    __osContLastCmd = 0xFF;
    __osSiRelAccess();
    return result;
}

