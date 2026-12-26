#include "common_main.h"

s32 pakAllocWorkArea();
s32 pakDeleteFile(s32);
extern s32 pakCurrent;
extern s32 pakInfo[];
/* Deletes the controller pak file currently selected by pakCurrent, then reallocates the save work area. */ void pakDeleteCurrentFile(void)
{
  pakDeleteFile((((*((s32 *) (((char *) (pakInfo[0] + (pakCurrent * 4))) + 0x2C))) << 5) + pakInfo[0]) + 0x20C);
  pakAllocWorkArea();
}
