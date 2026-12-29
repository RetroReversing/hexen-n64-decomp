#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 osRecvMesg(s32 *, s16 **, s32);
extern s32 gfxMsgQueue;
extern s32 gfxTaskPending;
/* Blocks on the graphics message queue until the RSP task-done message (type 1) arrives; a type 2 message clears gfxTaskPending. */ void gfxWaitTaskDone(void)
{
  s16 *msg;
  s16 msgType;
  if (1)
  {
    do
    {
      osRecvMesg(&gfxMsgQueue, &msg, 1);
      msgType = *msg;
      if (((unsigned long) msgType) == 2)
      {
        gfxTaskPending = 0;
        msgType = *msg;
      }
    }
    while ((msgType ^ 0) != 1);
  }
}


