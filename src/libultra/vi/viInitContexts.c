#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 ctrl; } OSViCommonRegs;
typedef struct { u8 type; OSViCommonRegs comRegs; } OSViMode;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    OSViMode *modep;
    u32 control;
    u8 pad[0x20];
} __OSViContext;
extern __OSViContext viContexts[2];
extern __OSViContext *viCurrentContext;
extern __OSViContext *viNextContext;
extern s32 osTvType;
extern s32 viClock;
extern OSViMode viModePal;
extern OSViMode viModeMpal;
extern OSViMode viModeNtsc;
void bzero(void *, int);
void __osViSwapContext(void);

/* Clears the two VI contexts, picks the PAL, MPAL or NTSC mode from osTvType, and starts the first retrace. */ void viInitContexts(void) {
    bzero(viContexts, sizeof(viContexts));
    viCurrentContext = &viContexts[0];
    viNextContext = &viContexts[1];
    viNextContext->retraceCount = 1;
    viCurrentContext->retraceCount = 1;
    if (osTvType == 0) {
        viNextContext->modep = &viModePal;
        viClock = 0x2F5B2D2;
    } else if (osTvType == 2) {
        viNextContext->modep = &viModeMpal;
        viClock = 0x2E6025C;
    } else {
        viNextContext->modep = &viModeNtsc;
        viClock = 0x2E6D354;
    }
    viNextContext->state = 0x20;
    viNextContext->control = viNextContext->modep->comRegs.ctrl;
    while (*(volatile u32 *)0xA4400010 > 10) {
    }
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

