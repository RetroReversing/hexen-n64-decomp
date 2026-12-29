#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 osPfsFindFile(void *, u16, u32, u8 *, u8 *, s32 *);

/* Looks up a save file on the controller pak by company code, game code and names. Passes straight to osPfsFindFile. */
s32 pakFindFile(void *pfs, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extName, s32 *fileNo) {
    return osPfsFindFile(pfs, companyCode, gameCode, gameName, extName, fileNo);
}

