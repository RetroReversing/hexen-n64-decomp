#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
u8 *stringAppend(u8 *, u8 *);
s32 acsPopValue(void);
extern s32 acsSequenceNames;
extern u8 acsPrintBuffer;

/* ACS print op: pops a sequence index, looks up its name in acsSequenceNames and appends it to the print buffer. */ s32 acsOpPrintSequenceName(void) {
    s32 byteOffset;

    byteOffset = acsPopValue() << 2;
    stringAppend(&acsPrintBuffer, *(s32 *)(acsSequenceNames + byteOffset));
    return 0;
}
