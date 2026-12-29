#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
u8 *stringAppend(u8 *, u8 *);
s32 acsPopValue();
void sprintf(u8 *, const char *, s32);
extern u8 acsPrintBuffer;
extern char s_25_64_00_00_00_00_00_00_80139630[];

/* ACS print opcode: pops a value, formats it as a decimal string and appends it to acsPrintBuffer. */ s32 acsPrintPopInt(void) {
    u8 text[16];

    sprintf(text, s_25_64_00_00_00_00_00_00_80139630, acsPopValue());
    stringAppend(&acsPrintBuffer, text);
    return 0;
}

