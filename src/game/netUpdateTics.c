#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } cmd_t;
extern cmd_t netcmds[4][12];
extern s32 netLastTime, oldEnterTic, gameTic, viewportLayout;
void processEvents(void);
s32 getTicTime(void);
void buildTicCmd(cmd_t *, s32);

/* Processes pending input, then builds a ticcmd for each local player (one per split-screen view) for every game tic that has passed since the last call, into the netcmds ring buffer. */ /* Processes pending input, then builds the local player's ticcmds for each game tic that has passed since the last call into the netcmds ring buffer. */ void netUpdateTics(void) {
    s32 nowTime;
    s32 i;
    s32 j;
    s32 cmdSlot;
    s32 fromTic;
    s32 toTic;

    processEvents();
    nowTime = getTicTime();
    if (nowTime != netLastTime) {
        fromTic = netLastTime - oldEnterTic;
        netLastTime = nowTime;
        if (fromTic < 12 && fromTic >= 0) {
            toTic = netLastTime - oldEnterTic;
            if (toTic > 12) {
                toTic = 12;
            }
            cmdSlot = (gameTic + fromTic) % 12;
            for (i = fromTic; i < toTic; i++) {
                for (j = 0; j < viewportLayout; j++) {
                    buildTicCmd(&netcmds[j][cmdSlot % 12], j);
                }
                cmdSlot = ++cmdSlot % 12;
            }
        }
    }
}

