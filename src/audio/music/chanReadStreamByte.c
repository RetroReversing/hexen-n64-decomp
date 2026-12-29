#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Reads the next whole byte of the channel's stream into field 0x59, advances the stream pointer, and clears the half-byte flag at 0x58. */ void chanReadStreamByte(void *chan) {
    u8 *src;

    src = *(u8 **)((u8 *)chan + 0x24);
    *(u8 *)((u8 *)chan + 0x59) = *src;
    *(u8 **)((u8 *)chan + 0x24) = src + 1;
    *(s8 *)((u8 *)chan + 0x58) = 0;
}

