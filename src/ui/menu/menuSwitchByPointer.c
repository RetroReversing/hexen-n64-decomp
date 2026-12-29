#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern void *menuTable[];
extern void (*menuPageCallbacks[])(s32);
void menuSwitchTo(s32);
/* Finds the menu in the menu table, calls its exit callback if it has one, and switches to that menu. */ void menuSwitchByPointer(void *menuPtr) {
    s32 menuIndex;

    for (menuIndex = 0; menuIndex < 14; menuIndex++) {
        if (menuPtr == menuTable[menuIndex]) {
            if (menuPageCallbacks[menuIndex]) {
                menuPageCallbacks[menuIndex](0);
            }
            menuSwitchTo(menuIndex);
            return;
        }
    }
}

