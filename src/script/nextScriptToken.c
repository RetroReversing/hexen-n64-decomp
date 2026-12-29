#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define boolean s16
extern boolean scriptTokenUnread;
extern u8 *scriptPtr;
extern u8 *scriptEnd;
extern s32 scriptLine;
extern boolean scriptCrossedNewline;
extern boolean scriptAtEnd;
extern char *scriptToken;
/* Reads the next whitespace-separated token (or quoted string) from the script into scriptToken, skipping blank space and ; comments and counting lines. Returns 0 at the end of the script. */ boolean nextScriptToken(void) {
    char *tokenOut;
    boolean foundToken;

    if (scriptTokenUnread) {
        scriptTokenUnread = 0;
        return 1;
    }
    foundToken = 0;
    scriptCrossedNewline = 0;
    if (scriptPtr >= scriptEnd) {
        scriptAtEnd = 1;
        return 0;
    }
    while (foundToken == 0) {
        while (*scriptPtr <= 32) {
            if (scriptPtr >= scriptEnd) {
                scriptAtEnd = 1;
                return 0;
            }
            if (*scriptPtr++ == '\n') {
                scriptLine++;
                scriptCrossedNewline = 1;
            }
        }
        if (scriptPtr >= scriptEnd) {
            scriptAtEnd = 1;
            return 0;
        }
        if (*scriptPtr != ';') {
            foundToken = 1;
        } else {
            while (*scriptPtr++ != '\n') {
                if (scriptPtr >= scriptEnd) {
                    scriptAtEnd = 1;
                    return 0;
                }
            }
            scriptLine++;
            scriptCrossedNewline = 1;
        }
    }
    tokenOut = scriptToken;
    if (*scriptPtr == '"') {
        scriptPtr++;
        while (*scriptPtr != '"') {
            *tokenOut++ = *scriptPtr++;
            if (scriptPtr == scriptEnd || tokenOut == &scriptToken[63]) {
                break;
            }
        }
        scriptPtr++;
    } else {
        while (*scriptPtr > 32 && *scriptPtr != ';') {
            *tokenOut++ = *scriptPtr++;
            if (scriptPtr == scriptEnd || tokenOut == &scriptToken[63]) {
                break;
            }
        }
    }
    *tokenOut = 0;
    return 1;
}

