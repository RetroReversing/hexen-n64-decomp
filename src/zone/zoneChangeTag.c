#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Sets the purge tag stored in the top byte of a zone block's header. */ void zoneChangeTag(u8 *ptr, s32 tag) {
    *(u32 *)(ptr - 0x10) &= 0xFFFFFF;
    *(u32 *)(ptr - 0x10) |= tag << 24;
}

