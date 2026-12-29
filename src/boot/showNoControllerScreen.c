#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
void gfxBeginFrameForLayout(void);
void gfxSubmitFrameAndSwapPalette(void);
void flushPaletteTint(void);
s32 gfxWaitTaskDone();
s32 probeControllerPaks();
s32 resetTriBatches();
s32 gfxFlushTriBatches();
s32 cacheLump(s32 *, s32);
s32 setAutomapGfxState();
s32 drawCenteredMenuText(s32 *, s32);
s32 drawCenteredMsg(s32 *, s32);
s32 drawPatchAt(s32, s32, s32);
extern s32 numPakPorts;
extern s32 paletteTintValid;
extern s32 titleLumpName;
extern s32 bigLumpName;
extern s32 msgNoController;
extern s32 msgPowerDown;
extern s32 msgInsertPak;
/* Shows the "insert controller" screen forever when no controller pak port is found, blinking the warning; otherwise it probes the paks. */ void showNoControllerScreen(void)
{
  if ((((((numPakPorts & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) == 0)
  {
    s32 blinkFrame;
 blinkFrame = 0; loop_2: gfxWaitTaskDone(); gfxBeginFrameForLayout(); resetTriBatches();
    setAutomapGfxState();
    paletteTintValid = 9;
    flushPaletteTint();
    drawPatchAt(0x58, 0x10, cacheLump((0, &titleLumpName), 0x62));
    drawPatchAt(0xE8, 0x10, cacheLump(&bigLumpName, 0x62));
    if (blinkFrame & 0x20)
    {
      drawCenteredMenuText(&msgNoController, 0x50);
    }
    drawCenteredMsg(&msgPowerDown, 0x7E);
    drawCenteredMsg(&msgInsertPak, 0x8C);
    gfxFlushTriBatches();
    gfxSubmitFrameAndSwapPalette();
    blinkFrame += 1;
    goto loop_2;
  }
  probeControllerPaks();
}

