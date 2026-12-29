#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void writeSaveBytes(void *, s32);
void streamOutShort(u16);
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } hx_acsInfo_t;
extern s32 acsNumInfo;
extern hx_acsInfo_t *acsInfo;
extern s32 acsVarTable[];
/* Saves the state and wait value of every ACS script, then the 0x80-byte block at acsVarTable. */
void archiveAcsState(void) {
    s32 i;

    for (i = 0; i < acsNumInfo; i++) {
        streamOutShort(acsInfo[i].state);
        streamOutShort(acsInfo[i].waitValue);
    }
    writeSaveBytes(acsVarTable, 0x80);
}
