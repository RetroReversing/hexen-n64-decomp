#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct hx_state_s {
    s16 sprite;
    u16 frame;
    s16 tics;
    void (*action)();
    s16 nextstate;
    u8 misc1, misc2;
} hx_state_t;
typedef struct hx_mobjinfo_s {
    s16 doomednum;
    s16 spawnstate;
    s16 spawnhealth;
    s16 seestate;
    u8 seesound;
    u8 reactiontime;
    u8 attacksound;
    s16 painstate;
    u8 painchance;
    u8 painsound;
    s16 meleestate;
    s16 missilestate;
    s16 crashstate;
    s16 deathstate;
    s16 xdeathstate;
    u8 deathsound;
    hx_fixed_t speed;
    u8 radius;
    u8 height;
    s16 mass;
    s16 damage;
    u8 activesound;
    s32 flags;
    s32 flags2;
} hx_mobjinfo_t;
struct hx_player_s;
struct hx_subsector_s;
typedef struct hx_mobj_s {
    thinker_t thinker;
    hx_fixed_t x, y, z;
    struct hx_mobj_s *snext, *sprev;
    hx_angle_t angle;
    struct hx_mobj_s *bnext, *bprev;
    struct hx_subsector_s *subsector;
    hx_fixed_t floorz, ceilingz;
    hx_fixed_t radius, height;
    hx_fixed_t momx, momy, momz;
    hx_mobjinfo_t *info;
    s32 flags;
    s32 flags2;
    s32 special1;
    s32 special2;
    struct hx_mobj_s *target;
    struct hx_player_s *player;
    hx_fixed_t floorclip;
    s32 unk6C;
    hx_state_t *state;
    s16 sprite;
    s16 health;
    s16 unk78;
    u16 frame;
    s16 damage;
    s16 tics;
    s16 unk80;
    s16 type;
    s16 unk84;
    s16 unk86;
    s16 tid;
    s8 lastlook;
    s8 unk8B;
    s8 unk8C;
    u8 reactiontime;
    u8 special;
    u8 args[5];
} hx_mobj_t;
typedef struct { thinker_t thinker; hx_fixed_t x, y, z; } hx_degenmobj_t;
struct hx_line_s;
typedef struct {
    hx_fixed_t floorheight, ceilingheight;
    s16 floorpic, ceilingpic;
    s16 lightlevel;
    s16 special;
    s16 tag;
    s16 soundtraversed;
    s16 unk14, unk16;
    hx_mobj_t *soundtarget;
    s16 seqType;
    s16 blockbox[4];
    hx_degenmobj_t soundorg;
    s16 validcount;
    s16 unk42;
    hx_mobj_t *thinglist;
    void *specialdata;
    s16 linecount;
    struct hx_line_s **lines;
} hx_sector_t;
typedef struct { hx_fixed_t x, y; s16 validcount, dist; } hx_vertex_t;
typedef struct hx_line_s {
    hx_vertex_t *v1, *v2;
    hx_fixed_t dx, dy;
    s16 flags;
    u8 special, arg1, arg2, arg3, arg4, arg5;
    s16 sidenum[2];
    hx_fixed_t bbox[4];
    s32 slopetype;
    hx_sector_t *frontsector, *backsector;
    s16 validcount;
    void *specialdata;
} hx_line_t;
typedef struct hx_subsector_s {
    hx_sector_t *sector;
    s16 numlines, firstline;
    void *poly;
} hx_subsector_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct { char forwardmove, sidemove; s16 angleturn; u8 buttons, lookfly; u8 arti, unk7; } hx_ticcmd_t;
typedef struct hx_player_s {
    hx_mobj_t *mo;
    s16 playerstate;
    hx_ticcmd_t cmd;
    s16 class;
    hx_fixed_t viewz;
    hx_fixed_t viewheight;
    hx_fixed_t deltaviewheight;
    hx_fixed_t bob;
    s16 flyheight;
    s16 lookdir;
    s16 centering;
    s16 health;
    s16 armorpoints[4];
    s32 pad030[2];
    struct { s16 type, count; } inventory[33];
    s16 readyArtifact;
    s16 artifactCount;
    s16 inventorySlotNum;
    s16 powers[9];
    s16 keys;
    s32 frags[4];
    s16 readyweapon;
    s16 pendingweapon;
    s16 weaponowned[4];
    s16 mana[2];
    s16 attackdown, usedown;
    s32 cheats;
    s16 refire;
    u8 pad102[0x152 - 0x102];
    s16 messageTics, ultimateMessage, yellowMessage;
    s16 damagecount, bonuscount;
    s16 poisoncount;
    s16 unk15E;
    hx_mobj_t *poisoner;
    hx_mobj_t *attacker;
    s16 extralight;
    s32 fixedcolormap;
    s32 unk170;
    hx_pspdef_t psprites[2];
    s16 morphTics;
    u16 jumpTics;
    s32 worldTimer;
} hx_player_t;
void startSound(hx_mobj_t *, s32);
extern s32 pakPortReady[], saveLoadStep, loadGameTimer, D_8014A668, D_8014A66C, nameEntrySlot, nameEntryCursor, nameEntryLen, D_8014A600, D_8014A604, pakSlotFile[];
typedef struct { s32 type; char *text; void (*func)(s32); s32 option; s32 menu; } MI;
typedef struct { s32 x, y; void (*draw)(void); s32 itemCount; MI *items; s32 oldItPos; } MN;
typedef struct { s32 type, data1; } EV;
extern s16 cheatEntryPending, menuActive, D_8014A650, soundTestActive, menuActivateCooldown[], cheatInputBuffer[], cheatEntryCount;
extern s32 attractTimer, messageActive, menuPlayerNum, prevMenuPlayerNum, itemOn, menuStackDepth, cheatLastInputTic;
extern MN *currentMenu, *menuStack[], D_80136764, cheatEntryMenuB, cheatEntryMenuC;
s32 messageResponder(s32);
void openMenu(s32);
void pakMoveCursor(s32);
s32 nameEntryResponder(s32);
void closeMenu(void);
void menuSwitchTo(s32);
void menuSwitchByPointer(MN *);
s32 getTicTime(void);
/**
 * Local names and comment for menu key handler
 */
s32 menuResponder(EV *event) {
    static s16 D_8014A742;
    s32 key;
    s32 menuAction;
    MI *menuItem;
    if (event->type) return 0;
    D_8014A742 = cheatEntryPending;
    cheatEntryPending = 0;
    key = event->data1;
    if (menuActive) {
        if (attractTimer < 250) attractTimer = 250;
        else attractTimer++;
    }
    if (messageActive) return messageResponder(key);
    if (!menuActive) {
        if (key % 24 == 17) {
            openMenu(key / 24);
            return 1;
        }
        return 0;
    }
    if (D_8014A650) {
        switch (key - menuPlayerNum * 24) {
        case 8:
        case 10:
            pakMoveCursor(-1);
            return 1;
        case 9:
        case 11:
            pakMoveCursor(1);
            return 1;
        }
    }
    if (nameEntrySlot != -1) return nameEntryResponder(key);
    if (!currentMenu->itemCount) return 0;
    menuItem = &currentMenu->items[itemOn];
    if (key - prevMenuPlayerNum * 24 == 17) {
        closeMenu();
        return 1;
    }
    menuAction = key - menuPlayerNum * 24;
    switch (menuAction) {
    case 1:
        do {
            if (itemOn + 1 >= currentMenu->itemCount) itemOn = 0;
            else itemOn++;
        } while (currentMenu->items[itemOn].type == 0);
        startSound(0, 0x3F);
        return 1;
    case 0:
        do {
            if (itemOn == 0) itemOn = currentMenu->itemCount - 1;
            else itemOn--;
        } while (currentMenu->items[itemOn].type == 0);
        startSound(0, 0x3F);
        return 1;
    case 3:
        if (menuItem->type == 2 && menuItem->func != ((void *)0)) {
            menuActivateCooldown[menuPlayerNum] = 5;
            menuItem->func(0);
            startSound(0, 0x30);
        }
        return 1;
    case 2:
        if (menuItem->type == 2 && menuItem->func != ((void *)0)) {
            menuActivateCooldown[menuPlayerNum] = 5;
            menuItem->func(1);
            startSound(0, 0x30);
        }
        return 1;
    case 6:
    case 12:
        if (menuItem->type == 3) {
            if (menuItem->func != ((void *)0)) menuItem->func(menuItem->option);
            menuStack[menuStackDepth++] = currentMenu;
            menuSwitchTo(menuItem->menu);
        } else if (menuItem->func != ((void *)0)) {
            currentMenu->oldItPos = itemOn;
            if (menuItem->type == 2) menuItem->func(2);
            else if (menuItem->type == 1) menuItem->func(menuItem->option);
        }
        startSound(0, 0x2B);
        return 1;
    case 7:
        if (menuStackDepth == 0) {
            closeMenu();
            return 1;
        }
        soundTestActive = 0;
        startSound(0, 0x2B);
        menuSwitchByPointer(menuStack[--menuStackDepth]);
        return 1;
    case 17:
        closeMenu();
        return 1;
    case 8:
    case 9:
    case 10:
    case 11:
        if (currentMenu != &D_80136764 && currentMenu != &cheatEntryMenuB && currentMenu != &cheatEntryMenuC) return 0;
        if (!D_8014A742) cheatEntryCount = 0;
        cheatInputBuffer[cheatEntryCount++] = menuAction;
        cheatLastInputTic = getTicTime();
        cheatEntryPending = 1;
        return 1;
    }
    return 0;
}

