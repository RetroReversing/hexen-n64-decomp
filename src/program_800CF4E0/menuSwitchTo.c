#include "common.h"

typedef struct { u8 pad0[0x14]; s32 oldItPos; } hx_menu_t;
extern hx_menu_t *menuTable[];
extern hx_menu_t *currentMenu;
extern s32 itemOn;
/* Saves the cursor position of the current menu, switches to menuTable[menu], and restores that menu's saved cursor position. */ void menuSwitchTo(s32 menu) {
    currentMenu->oldItPos = itemOn;
    currentMenu = menuTable[menu];
    itemOn = currentMenu->oldItPos;
}
