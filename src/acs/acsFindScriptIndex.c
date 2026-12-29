#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 pad[4]; } acsinfo_t;
extern s32 acsNumInfo;
extern acsinfo_t *acsInfo;
/* Returns the index in acsInfo of the script with the given number, or -1 if none is loaded. */ s32 acsFindScriptIndex(s32 number) {
    s32 index;

    for (index = 0; index < acsNumInfo; index++) {
        if (acsInfo[index].number == number) {
            return index;
        }
    }
    return -1;
}

