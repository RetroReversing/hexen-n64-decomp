#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 intermissionExitTics;
extern s16 gameAction;
void intermissionEnd(void);
/* Counts down the intermission timer; when it runs out, draws the last effects and sets gameAction to 6 to leave the intermission. */ void intermissionExitTick(void) {
    if (--intermissionExitTics == 0) {
        intermissionEnd();
        gameAction = 6;
    }
}

