#include "common.h"

/* Copies up to maxLen bytes from src to dest, stopping after the terminating NUL; returns dest. */ char *copyStringN(char *dest, char *src, s32 maxLen) {
    char *result = dest;
    while (maxLen-- && (*dest++ = *src++));
    return result;
}
