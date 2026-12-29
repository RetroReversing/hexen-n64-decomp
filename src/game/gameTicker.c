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
extern hx_player_t players[4];
extern s16 playerInGame[4];
extern s16 deathmatch, netgame;
extern s16 playerClassMap[];
extern s16 deathmatchMonsters;
extern s16 playerOnGround, deathmatch, demoplayback;
extern s32 D_80141614, D_80141618, invBarCursor[], invSlot[], playerAutoCenter[];
extern s32 prevMap;
extern s16 sbarHidden[4];
extern s32 invTics[4];
extern s16 gameState, gameAction;
extern s16 automapOn[4];
extern s32 viewportLayout;
void playerReborn(s32);
void restartLevel(void);
void gameStartNewFromStartArgs(void);
void applyMenuGameOptions(void);
void showMapBriefingScreen(s32);
void zoneFreeTagsAllZones(s32, s32);
void loadViewportLayout(void);
void gfxBeginFrameForLayout(void);
void startSkillGame(void);
void precacheLevelGraphics(void);
s32 introShouldWaitForGfx(void);
void gfxWaitTaskDone(void);
void introPrepareScreen(void);
void gfxSubmitFrameAndSwapPalette(void);
void waitGfxTaskDone(void);
void playDemo(void);
void enterNextMap(void);
void exitLevel(void);
void startFinale(void);
void handleMapBriefingAction(void);
void func_800DC978(void *, void *, s32);
void readDemoCmd(hx_ticcmd_t *);
void levelTicker(void);
void easeHealthDisplay(void);
void updateScrollingViewports(void);
void loadLevelSong(s32);
void intermissionTicker(void);
void updateFinale(void);
void attractTick(void);
extern s32 menuPlayerCount, skipFrameSwapFlag, nextMap, gameTic, intermissionLoaded;
extern s16 menuPicks[], deathmatchRespawn, D_80149000, paused;
extern u8 D_80144BF4;
extern hx_ticcmd_t netcmds[4][12];
/* Main per-tick game update: runs pending game actions (new game, load, save, level completion), copies each player's ticcmd into netcmds, and runs the current game state's update. */ void gameTicker(void) {
    s32 i, buf;
    hx_ticcmd_t *cmd;
    u8 save;
    for (i = 0; i < 4; i++)
        if (playerInGame[i] && players[i].playerstate == 2) playerReborn(i);
    while (gameAction != 0) {
        switch (gameAction) {
        case 1: restartLevel(); break;
        case 2: gameStartNewFromStartArgs(); break;
        case 3:
            applyMenuGameOptions();
            showMapBriefingScreen(1);
            for (i = 0; i < 4; i++)
                if (i < menuPlayerCount) playerClassMap[i] = menuPicks[i];
            zoneFreeTagsAllZones(5, 0xFF);
            loadViewportLayout();
            gfxBeginFrameForLayout();
            startSkillGame();
            precacheLevelGraphics();
            while (introShouldWaitForGfx()) gfxWaitTaskDone();
            introPrepareScreen();
            break;
        case 4:
            gfxSubmitFrameAndSwapPalette();
            waitGfxTaskDone();
            deathmatchMonsters = deathmatchRespawn = 0;
            deathmatch = netgame = D_80149000 = 0;
            viewportLayout = 1;
            automapOn[0] = 0;
            loadViewportLayout();
            skipFrameSwapFlag++;
            playDemo();
            break;
        case 6:
            showMapBriefingScreen(nextMap);
            enterNextMap();
            while (introShouldWaitForGfx()) gfxWaitTaskDone();
            introPrepareScreen();
            save = D_80144BF4;
            D_80144BF4 = 0;
            gfxBeginFrameForLayout();
            D_80144BF4 = save;
            break;
        case 5: exitLevel(); break;
        case 7: startFinale(); break;
        case 8: handleMapBriefingAction(); break;
        default: break;
        }
    }
    buf = gameTic % 12;
    for (i = 0; i < 4; i++)
        if (playerInGame[i]) {
            cmd = &players[i].cmd;
            func_800DC978(cmd, &netcmds[i][buf], sizeof(hx_ticcmd_t));
            if (demoplayback) readDemoCmd(cmd);
            if (sbarHidden[i] && !(--invTics[i])) {
                players[i].readyArtifact = players[i].inventory[invSlot[i]].type;
                sbarHidden[i] = 0;
                cmd->arti = 0;
            }
        }
    switch (gameState) {
    case 0:
        levelTicker();
        easeHealthDisplay();
        updateScrollingViewports();
        if (!intermissionLoaded && !paused) loadLevelSong(prevMap);
        break;
    case 1: intermissionTicker(); break;
    case 2: updateFinale(); break;
    case 3:
        attractTick();
        intermissionLoaded = 0;
        break;
    }
}

