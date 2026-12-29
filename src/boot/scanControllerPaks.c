#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x, stick_y; u8 errno; } OSContPad;
extern s32 contMsgQueue[];
extern OSContPad contPadData[4];
extern s32 sContStatus[];
extern s32 numPakPorts;
extern s32 pakPorts[4];
extern s32 pakPresentCount;
s32 osContInit(void *, u8 *, void *);
s32 osContStartReadData(void *);
s32 osRecvMesg(void *, void **, s32);
void osContGetReadData(OSContPad *);
s32 osPfsIsPlug(void *, u8 *);
/* Reads the controllers once, then records which ports have a controller pak: pakPorts lists the ports with a connected controller and pakPresentCount counts those with a pak plugged in. */ void scanControllerPaks(void) {
s32 i; u8 pakMask;

    osContInit(contMsgQueue, &pakMask, sContStatus);
    osContStartReadData(contMsgQueue);
    osRecvMesg(contMsgQueue, 0, 1);
    osContGetReadData(contPadData);
    if (osPfsIsPlug(contMsgQueue, &pakMask) != 0) {
        pakMask = 0;
    }
numPakPorts = pakPresentCount = 0;
for (i = 0; i < 4; i++) {
if (contPadData[i].errno == 0) {
pakPorts[numPakPorts++] = i;
if (pakMask & (1 << i)) {
pakPresentCount++;
}
}
}
}

