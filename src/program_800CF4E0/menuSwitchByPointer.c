#include "common.h"

extern void *menuTable[];
extern void (*D_80136E4C[])(s32);
void menuSwitchTo(s32);
/* Finds the menu in the menu table, calls its exit callback if it has one, and switches to that menu. */ void menuSwitchByPointer(void *menuPtr) {
    s32 menuIndex;

    for (menuIndex = 0; menuIndex < 14; menuIndex++) {
        if (menuPtr == menuTable[menuIndex]) {
            if (D_80136E4C[menuIndex]) {
                D_80136E4C[menuIndex](0);
            }
            menuSwitchTo(menuIndex);
            return;
        }
    }
}
