#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK data_8014AB50;
extern M2C_UNK fireThread;
extern M2C_UNK fireMsgQueue;
extern M2C_UNK fireMsgBuf;
extern M2C_UNK fireThreadMain;

/* Starts the fire effect thread: creates its message queue, creates the thread at priority 1 and starts it. */
void startFireThread(void) {
    osCreateMesgQueue(&fireMsgQueue, &fireMsgBuf, 1);
    osCreateThread(&data_8014AB50, 7, &fireThreadMain, 0, &fireThread, 1);
    osStartThread(&fireThread);
}

