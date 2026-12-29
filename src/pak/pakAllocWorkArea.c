#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* I_N64 controller pak: allocates and clears the save-game work area */
void pakFreeWorkArea(void);
void *zMalloc(s32, s32, void *);
void clearMemory(void *, s32, s32);
extern void *pakInfo;

/* Frees any existing controller pak work area, then allocates and clears a new 0x340C-byte save-game buffer into pakInfo. */ void pakAllocWorkArea(void) {
    pakFreeWorkArea();
    pakInfo = zMalloc(0x340C, 1, 0);
    clearMemory(pakInfo, 0, 0x340C);
}

