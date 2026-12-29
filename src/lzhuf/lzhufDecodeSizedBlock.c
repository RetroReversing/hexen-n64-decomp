#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void lzhufDecodeInto(u8 *, u8 *, u32);

/* Reads the uncompressed size from the first word of block, then LZHUF-decodes the data after it into dest. */ void lzhufDecodeSizedBlock(u32 *block, u8 *dest) {
    u32 size = *block;
    lzhufDecodeInto((u8 *)block + 4, dest, size);
}
