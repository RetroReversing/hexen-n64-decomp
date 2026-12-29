#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to osScRemoveClient in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80000C70 in GOLDENEYE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in AEROGAUGE (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask();      /* extern */

/* Unlinks client from the scheduler's client list (at offset 0x260) with interrupts masked. */ void osScRemoveClient(void *sched, s32 **client) {
  s32 *node;
  s32 *prev;
  s32 oldMask;
  prev = ((*(s32 **)((s8 *)sched + 0x260)));
  node = ((*(s32 **)((s8 *)sched + 0x260)));
  prev = NULL;
  oldMask = osSetIntMask(1);
  if (node != NULL)
  {
    loop_1:
    if ((s32)node == (s32)client)
    {
      if (prev != NULL)
      {
        *prev = *client;
      }
      else
      {
        (*(s32 **)((s8 *)sched + 0x260)) = (s32 *) *client;
      }
    }
    else
    {
      prev = node;
      node = *node;
      if (node != NULL)
      {
        goto loop_1;
      }
    }
  }
  osSetIntMask(oldMask, client, prev);
}


