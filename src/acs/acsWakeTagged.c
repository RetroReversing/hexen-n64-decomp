#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
extern acsInfo_t *acsInfo;
extern s32 acsNumInfo;
s32 tagHasActiveSector(s32);
/* Wakes every ACS script waiting on this tag (state 3), unless a sector with the tag is still running a special. */ void acsWakeTagged(s32 tag) {
    s32 i;

    if (tagHasActiveSector(tag) == 1) {
        return;
    }
    for (i = 0; i < acsNumInfo; i++) {
        if (acsInfo[i].state == 3 && acsInfo[i].waitValue == tag) {
            acsInfo[i].state = 1;
        }
    }
}

