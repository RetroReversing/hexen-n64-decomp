#include "common.h"

s32 scriptTokenIs(s32);
/* Returns the index of the first string in the null-terminated list that matches the current script token, or -1. */ s32 findScriptTokenInList(s32 *list) {
    s32 index;
    for (index = 0; *list; index++) {
        if (scriptTokenIs(*list++)) {
            return index;
        }
    }
    return -1;
}
