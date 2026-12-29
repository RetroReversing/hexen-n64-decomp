#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
extern acsInfo_t *acsInfo;
s32 acsFindScriptIndex(s32);

/* ACS_Terminate: stops the script with this number if it is running or suspended.
 * Returns 1 if it was stopped, 0 otherwise. */
s32 acsTerminate(s32 number, s32 map) {
    s32 scriptIndex;

    scriptIndex = acsFindScriptIndex(number);
    if (scriptIndex == -1) {
        return 0;
    }
    if (acsInfo[scriptIndex].state == ASTE_INACTIVE || acsInfo[scriptIndex].state == ASTE_TERMINATING) {
        return 0;
    }
    acsInfo[scriptIndex].state = ASTE_TERMINATING;
    return 1;
}
