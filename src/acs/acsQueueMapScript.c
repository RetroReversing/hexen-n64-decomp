#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 map, script; u8 args[4]; } acsstore_t;
extern acsstore_t acsDeferredScripts[];
/* Queues a map script to run later: reuses an existing entry for the same map and script, else takes the first free slot. Stores the four argument bytes. Returns 0 if already queued. */
s32 acsQueueMapScript(s32 map, s32 scriptNum, u8 *argBytes) {
    s32 i;
    s32 slot;
    slot = -1;
    for (i = 0; acsDeferredScripts[i].map != 0; i++) {
        if (acsDeferredScripts[i].script == scriptNum && acsDeferredScripts[i].map == map) return 0;
        if (slot == -1 && acsDeferredScripts[i].map == -1) slot = i;
    }
    if (slot == -1) {
        slot = i;
        acsDeferredScripts[slot + 1].map = 0;
    }
    acsDeferredScripts[slot].map = map;
    acsDeferredScripts[slot].script = scriptNum;
    acsDeferredScripts[slot].args[0] = *argBytes++;
    acsDeferredScripts[slot].args[1] = *argBytes++;
    acsDeferredScripts[slot].args[2] = *argBytes++;
    acsDeferredScripts[slot].args[3] = *argBytes;
    return 1;
}
