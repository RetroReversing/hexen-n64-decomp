#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void waitGfxTaskDone(void);
extern u8 *saveBuffer;
extern u8 *saveCursor;
extern u8 unpackBuf;

/* Waits for the graphics task to finish, then points the save buffer and cursor at the start of unpackBuf. */ void archiveResetSaveBuffer(void) {
    waitGfxTaskDone();
    saveCursor = saveBuffer = &unpackBuf;
}

