#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 menuPlayerNum;
extern s32 loadGameTimer;
extern s16 messageConfirmed;
s32 closeMessage(void);

/* While a message box is open, moves its yes/no choice on keys 2 and 3, closes it on keys 6, 7 and 12, and returns 1 when the key was used. */ s32 messageResponder(s32 key) {
    s32 oldTimer;

    switch (key - menuPlayerNum * 0x18) {
    case 3:
        if (loadGameTimer == 0xBA) {
            loadGameTimer = 0x74;
        }
        return 1;
    case 2:
        if (loadGameTimer == 0x74) {
            loadGameTimer = 0xBA;
        }
        return 1;
    case 7:
        loadGameTimer = 0xBA;
        /* fallthrough */
    case 6:
    case 12:
        oldTimer = loadGameTimer;
        closeMessage();
        if (oldTimer == 0x74) {
            messageConfirmed = 1;
        }
        return 1;
    default:
        return 0;
    }
}


