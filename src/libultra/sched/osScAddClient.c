#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osScAddClient in LAMBORGHINI (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask();                     /* extern */

/* Adds a client with its message queue to the head of the scheduler's client list, with interrupts masked while the list changes. */ void osScAddClient(void *sched, void *client, s32 msgQ) {
    s32 savedIntMask;

    savedIntMask = osSetIntMask(1);
    M2C_FIELD(client, s32 *, 4) = msgQ;
    M2C_FIELD(client, void **, 0) = (void *) M2C_FIELD(sched, void **, 0x260);
    M2C_FIELD(sched, void **, 0x260) = client;
    osSetIntMask(savedIntMask, client);
}

