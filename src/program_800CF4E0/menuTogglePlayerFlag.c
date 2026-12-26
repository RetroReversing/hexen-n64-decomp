#include "common.h"

extern s32 menuPlayerNum;
extern s32 D_80131738[];
/* Menu action: flips the 0/1 setting in D_80131738 for the player chosen in the menu. */ void menuTogglePlayerFlag(s32 arg0) {
    D_80131738[menuPlayerNum] ^= 1;
}
