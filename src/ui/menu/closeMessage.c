#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 loadGameTimer;
extern s32 messageParam;
extern s32 messageActive;
extern s16 messageConfirmed;
/* Closes the message box: clears its active flag, confirmed flag and choice state. */ void closeMessage(void) {
    messageActive = 0;
    messageConfirmed = 0;
    loadGameTimer = messageParam = 0;
}

