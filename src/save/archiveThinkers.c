#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void writeSaveBytes(void *, s32);
void writeSaveByte(s32);
void *hmemcpy(void *, void *, s32);
typedef struct {
    s32 tClass;
    void (*thinkerFunc)();
    void (*mangleFunc)(void *);
    void (*restoreFunc)(void *);
    s32 size;
} hx_thinktype_t;
extern hx_thinktype_t thinkerTypes[];
extern thinker_t thinkerCap;

/* Writes every thinker that has a known save type to the save stream, followed by a 0 terminator. */ void archiveThinkers(void) {
    thinker_t *thinker;
    hx_thinktype_t *thinkType;
    u8 saveBuf[0x100];

    for (thinker = thinkerCap.next; thinker != &thinkerCap; thinker = thinker->next) {
        for (thinkType = thinkerTypes; thinkType->tClass != 0; thinkType++) {
            if (thinker->function == thinkType->thinkerFunc) {
                writeSaveByte((u8) thinkType->tClass);
                hmemcpy(saveBuf, thinker, thinkType->size);
                if (thinkType->mangleFunc) {
                    thinkType->mangleFunc(saveBuf);
                }
                writeSaveBytes(saveBuf, thinkType->size);
                break;
            }
        }
    }
    writeSaveByte(0);
}

