#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { s32 type; char *text; s32 func; s32 option; s32 menu; } hx_item_t;
extern s32 menuPickCount;
extern s32 menuPlayerCount;
extern s32 menuPlayerNum;
extern s32 prevMenuPlayerNum;
extern s32 recordPickMenuDef;
extern s32 pickedClass;
extern s16 menuPicks[];
extern hx_item_t menuItems[];
extern char D_8013C574[], D_8013C57C[], D_8013C584[], D_8013C58C[], D_8013C598[], D_8013C5A0[], D_8013C5A8[], D_8013C5B4[], D_8013C5BC[], D_8013C5C8[], D_8013C5D0[], D_8013C5DC[], D_8013C5E8[], D_8013C5F4[], D_8013C5FC[];
void menuSwitchTo(s32);
/* Stores one menu pick; once all picks are in, the first one selects the class and its rank-title menu items are loaded. */ void menuRecordPick(s32 option) {
    menuPicks[menuPickCount] = option;
    menuPickCount++;
    if (menuPickCount == menuPlayerCount) {
        menuPlayerNum = prevMenuPlayerNum;
        pickedClass = menuPicks[0];
        switch (pickedClass) {
        case 0:
            recordPickMenuDef = 0x78;
            menuItems[0].text = D_8013C574;
            menuItems[1].text = D_8013C57C;
            menuItems[2].text = D_8013C584;
            menuItems[3].text = D_8013C58C;
            menuItems[4].text = D_8013C598;
            break;
        case 1:
            recordPickMenuDef = 0x74;
            menuItems[0].text = D_8013C5A0;
            menuItems[1].text = D_8013C5A8;
            menuItems[2].text = D_8013C5B4;
            menuItems[3].text = D_8013C5BC;
            menuItems[4].text = D_8013C5C8;
            break;
        case 2:
            recordPickMenuDef = 0x70;
            menuItems[0].text = D_8013C5D0;
            menuItems[1].text = D_8013C5DC;
            menuItems[2].text = D_8013C5E8;
            menuItems[3].text = D_8013C5F4;
            menuItems[4].text = D_8013C5FC;
            break;
        }
        menuSwitchTo(3);
    } else {
        menuPlayerNum = menuPickCount;
    }
}

