#include "common.h"

extern s32 menuPlayerNum;
extern s32 menuOneOrTwoChoice[];
/* Menu callback: advances the current player's choice (1 or 2) by one and wraps back to 1 after 2. The argument is unused. */ void menuCycleOneOrTwoChoice(s32 unused) {
    if (++menuOneOrTwoChoice[menuPlayerNum] >= 3) {
        menuOneOrTwoChoice[menuPlayerNum] = 1;
    }
}
