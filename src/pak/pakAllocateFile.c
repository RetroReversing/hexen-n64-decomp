#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 osPfsAllocateFile(void *, u16, u32, u8 *, u8 *, s32 *, s32 *);
/* Allocates a controller pak file entry for the given game/company code, name and size; returns the osPfsAllocateFile error code. */ s32 pakAllocateFile(void *pfs, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extName, s32 *fileSize, s32 *fileNo) {
    return osPfsAllocateFile(pfs, companyCode, gameCode, gameName, extName, fileSize, fileNo);
}

