#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800982B0 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B910 (matched), with its names changed by decompdecomp */
extern s32 D_A4500004;
/* Returns the AI DMA length register (AI_LEN_REG), the bytes left in the current audio DMA. */ s32 osAiGetLength(void)
{
  return D_A4500004 & 0xFFFFFFFFFFFFFFFF;
}


