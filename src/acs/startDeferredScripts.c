#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 map; s32 script; u8 args[4]; } store_t;
extern store_t acsDeferredScripts[];
extern s32 prevMap;
extern acs_t *acsStartedScript;
void startACS(s32, s32, u8 *, void *, void *, s32);

/* Starts the queued ACS scripts that were deferred until their map was loaded. Each entry
   whose map is the previous map is run with 35 tics of delay, then marked done (map = -1). */
void startDeferredScripts(void) {
    store_t *store;

    for (store = acsDeferredScripts; store->map != 0; store++) {
        if (store->map == prevMap) {
            startACS(store->script, 0, store->args, NULL, NULL, 0);
            if (acsStartedScript) {
                acsStartedScript->delayCount = 35;
            }
            store->map = -1;
        }
    }
}

