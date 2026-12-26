#include "common_main.h"

/* Music channel command: reads the next score byte into the channel's volume field (offset 0x5A) and advances the score pointer. Part of the libmus sequence player; no direct callers are known. */ void musReadChannelVolume(void *channel)
{
    *(u8 *)((s8 *)channel + 0x5A) = (*(*(u8 **)((s8 *)channel + 0x24))++);
}
