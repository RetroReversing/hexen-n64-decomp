#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct {
    s32 tClass;
    void (*thinkerFunc)();
    void (*mangleFunc)(void *);
    void (*restoreFunc)(void *);
    s32 size;
} hx_thinktype_t;
extern hx_thinktype_t thinkerTypes[];
extern u8 *saveCursor;
void *zMalloc(s32, s32, void *);
s32 func_800DC978(void *, void *, s32);
void addThinker(void *);

/* Reads saved thinkers from the save cursor: for each class tag, allocates a thinker of the matching type, copies its saved data in, restores any extra state and links it into the thinker list. */ void restoreThinkers(void) {
    s32 thinkClass;
    hx_thinktype_t *thinkType;
    thinker_t *thinker;

    while ((thinkClass = *saveCursor++) != 0) {
        for (thinkType = thinkerTypes; thinkType->tClass != 0; thinkType++) {
            if (thinkClass == thinkType->tClass) {
                thinker = zMalloc(thinkType->size, 0x32, 0);
                func_800DC978(thinker, saveCursor, thinkType->size);
                saveCursor += thinkType->size;
                thinker->function = thinkType->thinkerFunc;
                if (thinkType->restoreFunc) {
                    thinkType->restoreFunc(thinker);
                }
                addThinker(thinker);
                break;
            }
        }
    }
}

