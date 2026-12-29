#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 pakAllocWorkArea();
s32 pakDeleteFile(s32);
extern s32 pakSelectedPort;
extern s32 pakInfo[];
/* Deletes the controller pak file currently selected by pakSelectedPort, then reallocates the save work area. */ void pakDeleteCurrentFile(void)
{
  pakDeleteFile((((*((s32 *) (((char *) (pakInfo[0] + (pakSelectedPort * 4))) + 0x2C))) << 5) + pakInfo[0]) + 0x20C);
  pakAllocWorkArea();
}


