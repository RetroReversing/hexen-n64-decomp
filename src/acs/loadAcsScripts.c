#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *zMalloc(s32, s32, void *);
void clearMemory(void *, s32, s32);
void *zMalloc(s32, s32, void *);
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
typedef struct { s32 marker, infoOffset, code; } acsHeader_t;
extern s32 acsNumInfo;
extern u8 *D_8013F2D4;
extern acsInfo_t *acsInfo;
extern s32 acsVarTable[32];
extern s32 D_8013F570;
extern char **acsSequenceNames;
s32 byteSwap32(s32);
void *cacheLumpNum(s32, s32);
void acsStartScript(s32, s32, s32 *);
/* Loads an ACS bytecode lump: builds the script info table (scripts numbered 1000+ start open), then fixes up the string table offsets. */ void loadAcsScripts(s32 lump) {
    s32 i;
    s32 *readPtr;
    acsHeader_t *acsHeader;
    acsInfo_t *scriptInfo;
    D_8013F2D4 = cacheLumpNum(lump, 50);
    acsHeader = (acsHeader_t *)D_8013F2D4;
    readPtr = (s32 *)((u8 *)acsHeader + byteSwap32(acsHeader->infoOffset));
    acsNumInfo = byteSwap32(*readPtr++);
    if (acsNumInfo == 0) return;
    acsInfo = zMalloc(acsNumInfo * sizeof(acsInfo_t), 50, 0);
    clearMemory(acsInfo, 0, acsNumInfo * sizeof(acsInfo_t));
    for (i = 0, scriptInfo = acsInfo; i < acsNumInfo; i++, scriptInfo++) {
        scriptInfo->number = byteSwap32(*readPtr++);
        scriptInfo->address = (s32 *)(D_8013F2D4 + byteSwap32(*readPtr++));
        scriptInfo->argCount = byteSwap32(*readPtr++);
        if (scriptInfo->number >= 1000) {
            scriptInfo->number -= 1000;
            acsStartScript(scriptInfo->number, i, scriptInfo->address);
            scriptInfo->state = 1;
        } else scriptInfo->state = 0;
    }
    D_8013F570 = byteSwap32(*readPtr++);
    acsSequenceNames = (char **)readPtr;
    for (i = 0; i < D_8013F570; i++) {
        acsSequenceNames[i] = (char *)byteSwap32((s32)acsSequenceNames[i]);
        acsSequenceNames[i] += (s32)D_8013F2D4;
    }
    clearMemory(acsVarTable, 0, sizeof(acsVarTable));
}

