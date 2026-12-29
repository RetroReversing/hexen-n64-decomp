#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Copies the next byte of the music stream at state+0x24 into state+0x43 and advances the stream pointer. */ /* Copies the next byte of the music stream at player+0x24 into player+0x43 and advances the stream pointer. */ void musReadStreamByte(void *state)
{

    *(u8 *)((s8 *)state + 0x43) = (*(*(u8 **)((s8 *)state + 0x24))++);
}

