#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void *zMalloc(s32, s32, s32);
void *clearMemory(void *, s32, s32);
void acsRunScript(acs_t *);
void addThinker(void *);
/* Allocates a new ACS script thinker that starts at the given bytecode address, with a 35-tic (one second) initial delay, and adds it to the thinker list. */ void acsStartScript(s32 number, s32 infoIndex, s32 *entryIp) {
    acs_t *script;

    script = zMalloc(0xD4, 0x34, 0);
    clearMemory(script, 0, 0xD4);
    script->number = number;
    script->delayCount = 35;
    script->infoIndex = infoIndex;
    script->ip = entryIp;
    script->thinker.function = acsRunScript;
    addThinker(&script->thinker);
}

