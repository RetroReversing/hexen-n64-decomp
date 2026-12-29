#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
unsigned int pollPadKeys(s32);
s32 osContStartReadData(s32 *);
s32 osContGetReadData(s32 *);
s32 osRecvMesg(s32 *, s32, s32);
extern s32 contMsgQueue;
extern s32 contPadData;
extern s32 numPakPorts;
/* Reads all controller paks; a port with no response (errno 4) has its pad data zeroed, then pollPadKeys runs for each port. */ void readControllerInputs(void)
{
  s32 port;
 osContStartReadData(&contMsgQueue); osRecvMesg(&contMsgQueue, 0, 1); osContGetReadData(&contPadData); port = 0; if (numPakPorts > 0) { do { if ((*((u8 *) (((char *) ((s32 *) (((u8 *) (&contPadData)) + (port * 6)))) + 4))) == 4) {
        *((s8 *) (((char *) ((s32 *) (((u8 *) (&contPadData)) + (port * 6)))) + 3)) = 0;
        *((s16 *) (((char *) ((s32 *) (((u8 *) (&contPadData)) + (port * 6)))) + 0)) = 0;
        *((s8 *) (((char *) ((s32 *) (((u8 *) (&contPadData)) + (port * 6)))) + 2)) = (s8) (*((s8 *) (((char *) ((s32 *) (((u8 *) (&contPadData)) + (port * 6)))) + 3)));
      }
      pollPadKeys(port);
      port += 1;
    }
    while (port < numPakPorts);
  }
}

