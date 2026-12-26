#include "common.h"

extern s32 loadGameTimer;
extern s32 messageParam;
extern s32 messageActive;
extern s16 messageConfirmed;
/* Closes the message box: clears its active flag, confirmed flag and choice state. */ void closeMessage(void) {
    messageActive = 0;
    messageConfirmed = 0;
    loadGameTimer = messageParam = 0;
}
