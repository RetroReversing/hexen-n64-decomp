#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s8 forwardmove; s8 sidemove; s16 angleturn; u8 buttons; u8 lookfly; u8 arti; u8 pad; } cmd_t;
typedef struct { s32 time; s32 msg; } tm_t;
extern s32 prevMap;
extern s32 tickerTimer, tickerIndex, tickerMsgText, tickerHold;
extern tm_t tickerTable[];
extern u8 *demoPtr;
void checkDemoEnd(void);
void clearMemory(void *, s32, s32);

/* Advances the intro ticker message list, then fills ticCmd from the recorded demo stream (0x80 ends the demo via checkDemoEnd). */ void readDemoCmd(cmd_t *ticCmd) {
    if (prevMap == 1) {
        if (tickerTable[tickerIndex].time < ++tickerTimer) {
            tickerMsgText = tickerTable[tickerIndex].msg;
            if (tickerMsgText) {
                tickerHold = 0x3C;
                tickerIndex++;
            }
        }
    }
    if (*demoPtr == 0x80) {
        checkDemoEnd();
        return;
    }
    clearMemory(ticCmd, 0, 8);
    ticCmd->forwardmove = *demoPtr++;
    ticCmd->sidemove = *demoPtr++;
    ticCmd->angleturn = *demoPtr++ << 8;
    ticCmd->buttons = *demoPtr++;
    ticCmd->lookfly = *demoPtr++;
    ticCmd->arti = *demoPtr++;
}

