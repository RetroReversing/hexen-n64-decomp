#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* Returns the number of characters before the terminating NUL. */
s32 stringLength(char *str) {
    char ch;
    s32 len;

    len = 0;
    ch = *(str++);
    while (ch != '\0') {
        len++;
        ch = *(str++);
    }
    return len;
}

