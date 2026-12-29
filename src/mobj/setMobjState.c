#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
void removeMobj(void *);
extern u8 stateTable[];

/* Sets a mobj to the given state, copying its sprite, frame and tic count and running the state's action. State 0 removes the mobj. Returns 0 if removed, 1 otherwise. */ s32 setMobjState(void *mobj, s16 stateNum) {
    u8 *state;

    if (stateNum == 0) {
        *(void **)((s8 *)mobj + 0x70) = NULL;
        removeMobj(mobj);
        return 0;
    }
    state = (stateNum * 0x10) + stateTable;
    *(u8 **)((s8 *)mobj + 0x70) = state;
    *(s16 *)((s8 *)mobj + 0x7E) = *(s16 *)(state + 4);
    *(s16 *)((s8 *)mobj + 0x74) = *(s16 *)(state + 0);
    *(u16 *)((s8 *)mobj + 0x7A) = *(u16 *)(state + 2);
    if ((*(void (**)(void))(state + 8)) != 0) {
        ((s32 (*)()) (*(void (**)(void))(state + 8)))();
    }
    return 1;
}

