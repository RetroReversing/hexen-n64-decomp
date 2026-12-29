#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
extern acsInfo_t *acsInfo;
extern s32 acsNumInfo;
s32 polyTagBusy(s32);
/* Called when a tag's polyobject or sector action ends: wakes any ACS script waiting on that tag, unless the tag is still busy. */ void tagFinished(s32 tag) {
    s32 scriptIndex;

    if (polyTagBusy(tag) == 1) {
        return;
    }
    for (scriptIndex = 0; scriptIndex < acsNumInfo; scriptIndex++) {
        if (acsInfo[scriptIndex].state == 4 && acsInfo[scriptIndex].waitValue == tag) {
            acsInfo[scriptIndex].state = 1;
        }
    }
}

