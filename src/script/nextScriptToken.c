#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define boolean s16
extern boolean scriptTokenUnread;
extern u8 *scriptReadPtr;
extern u8 *scriptEnd;
extern s32 scriptLine;
extern boolean scriptCrossedNewline;
extern boolean scriptReachedEnd;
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
    if (scriptReadPtr >= scriptEnd) {
        scriptReachedEnd = 1;
        return 0;
    }
    while (foundToken == 0) {
        while (*scriptReadPtr <= 32) {
            if (scriptReadPtr >= scriptEnd) {
                scriptReachedEnd = 1;
                return 0;
            }
            if (*scriptReadPtr++ == '\n') {
                scriptLine++;
                scriptCrossedNewline = 1;
            }
        }
        if (scriptReadPtr >= scriptEnd) {
            scriptReachedEnd = 1;
            return 0;
        }
        if (*scriptReadPtr != ';') {
            foundToken = 1;
        } else {
            while (*scriptReadPtr++ != '\n') {
                if (scriptReadPtr >= scriptEnd) {
                    scriptReachedEnd = 1;
                    return 0;
                }
            }
            scriptLine++;
            scriptCrossedNewline = 1;
        }
    }
    tokenOut = scriptToken;
    if (*scriptReadPtr == '"') {
        scriptReadPtr++;
        while (*scriptReadPtr != '"') {
            *tokenOut++ = *scriptReadPtr++;
            if (scriptReadPtr == scriptEnd || tokenOut == &scriptToken[63]) {
                break;
            }
        }
        scriptReadPtr++;
    } else {
        while (*scriptReadPtr > 32 && *scriptReadPtr != ';') {
            *tokenOut++ = *scriptReadPtr++;
            if (scriptReadPtr == scriptEnd || tokenOut == &scriptToken[63]) {
                break;
            }
        }
    }
    *tokenOut = 0;
    return 1;
}

