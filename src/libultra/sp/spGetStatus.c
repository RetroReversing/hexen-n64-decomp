#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_800982B0 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B910 (matched), with its names changed by decompdecomp */
extern s32 D_A4040010;
/* Returns the RSP status register (SP_STATUS at 0xA4040010). */ s32 spGetStatus(void)
{
  return D_A4040010 & 0xFFFFFFFFFFFFFFFF;
}


