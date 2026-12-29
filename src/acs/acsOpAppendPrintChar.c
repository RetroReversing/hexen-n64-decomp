#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 stringLength(char *);
s8 acsPopValue(void);
extern s8 acsPrintBuffer[];

/* ACS opcode: pops a character and appends it to the end of acsPrintBuffer, then terminates the string. */ s32 acsOpAppendPrintChar(void) {
    s8 *end;

    end = &acsPrintBuffer[stringLength(&acsPrintBuffer[0])];
    *end++ = acsPopValue();
    *end = 0;
    return 0;
}

