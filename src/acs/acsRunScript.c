#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 number; s32 *address; s32 argCount; s32 state; s32 waitValue; } acsInfo_t;
extern acsInfo_t *acsInfo;
extern s32 acsNumInfo;
extern acs_t *acsCurrentScript;
extern s32 *acsCurrentIp;
extern s32 acsCurrentNumber;
extern s32 (*acsCommandTable[])(void);
void acsWakeWaitingScripts(s32);
void removeThinker(thinker_t *);
s32 byteSwap32(s32);

/* Runs one ACS script until it yields or ends: executes commands from its saved ip; when it stops, frees its slot and wakes scripts waiting on its number. */ void acsRunScript(acs_t *script) {
    s32 result;

    if (acsInfo[script->infoIndex].state == 6) {
        acsInfo[script->infoIndex].state = 0;
        acsWakeWaitingScripts(script->number);
        removeThinker(&script->thinker);
        return;
    }
    if (acsInfo[script->infoIndex].state != 1) {
        return;
    }
    if (script->delayCount) {
        script->delayCount--;
        return;
    }
    acsCurrentScript = script;
    acsCurrentIp = acsCurrentScript->ip;
    acsCurrentNumber = acsCurrentScript->number;
    do {
        result = acsCommandTable[byteSwap32(*acsCurrentIp++)]();
    } while (result == 0);
    acsCurrentScript->ip = acsCurrentIp;
    if (result == 2) {
        acsInfo[script->infoIndex].state = 0;
        acsWakeWaitingScripts(acsCurrentScript->number);
        removeThinker(&acsCurrentScript->thinker);
    }
}

