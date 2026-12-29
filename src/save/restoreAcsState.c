#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
s32 saveReadShort(void);
void func_800DC978(void *, void *, s32);
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } hx_acsInfo_t;
extern s32 acsNumInfo;
extern hx_acsInfo_t *acsInfo;
extern s32 acsVarTable[];
extern u8 *saveCursor;
/* Restores ACS script state and world variables from the save buffer, in the order they were written. */ void restoreAcsState(void) {
    s32 i;

    for (i = 0; i < acsNumInfo; i++) {
        acsInfo[i].state = saveReadShort();
        acsInfo[i].waitValue = saveReadShort();
    }
    func_800DC978(acsVarTable, saveCursor, 0x80);
    saveCursor += 0x80;
}

