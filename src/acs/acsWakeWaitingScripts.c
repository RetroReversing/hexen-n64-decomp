#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
extern acsInfo_t *acsInfo;
extern s32 acsNumInfo;

/* Wakes every script waiting on the given value (a tag, polyobj or script number) by setting it back to running. */
void acsWakeWaitingScripts(s32 waitValue) {
    s32 i;

    for (i = 0; i < acsNumInfo; i++) {
        if (acsInfo[i].state == ASTE_WAITINGFORSCRIPT && acsInfo[i].waitValue == waitValue) {
            acsInfo[i].state = ASTE_RUNNING;
        }
    }
}

