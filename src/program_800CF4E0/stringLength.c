#include "common.h"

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
