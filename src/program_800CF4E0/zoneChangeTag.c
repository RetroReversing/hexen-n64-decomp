#include "common.h"

/* Sets the purge tag stored in the top byte of a zone block's header. */ void zoneChangeTag(u8 *ptr, s32 tag) {
    *(u32 *)(ptr - 0x10) &= 0xFFFFFF;
    *(u32 *)(ptr - 0x10) |= tag << 24;
}
