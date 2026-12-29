#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 nextScriptToken(void);
extern u8 *scriptToken;
extern s32 scriptNumber;

/* Reads the next script token as a decimal number into scriptNumber. Returns 1 if a token was read, 0 at end of script. */
s32 scriptReadNumber(void) {
    u8 *p;
    s32 c;

    if (nextScriptToken() != 0) {
        p = scriptToken;
        scriptNumber = 0;
        c = *p;
        while (c != 0 && c >= 0x30 && c < 0x3A) {
            p++;
            scriptNumber = scriptNumber * 10;
            scriptNumber += p[-1] - 0x30;
            c = *p;
        }
        return 1;
    }
    return 0;
}
