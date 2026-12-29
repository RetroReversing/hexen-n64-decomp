#include "decompdecomp_sync_37f79d123d07f140be0b.h"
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
typedef struct {
    s16 tid, x, y, height, angle, type, options;
    u8 special, arg1, arg2, arg3, arg4, arg5;
} hx_mapthing_t;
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
    s16 pieces;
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
void *clearMemory(void *, s32, s32);
extern s32 gameSkill;
void removeMobj(hx_mobj_t *);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
extern hx_player_t players[4];
extern s16 playerInGame[4];
extern s16 deathmatch, netgame;
void clearPlayerMessageTics(hx_player_t *);
s32 tryMoveThing(hx_mobj_t *, hx_fixed_t, hx_fixed_t);
extern s16 playerOnGround, deathmatch, demoplayback;
extern s32 D_80141614, D_80141618, invBarCursor[], invSlot[], playerAutoCenter[];
extern hx_mapthing_t deathmatchStarts[], playerStarts[8][4], *deathmatchStartsEnd;
extern s32 prevMap;
extern s16 deathmatch, netgame, playerInGame[4];
extern s32 invBarCursor[4], invSlot[4], gameSkill, episodeNum, D_801493F8;
extern u8 *savedBlocks[50];
extern s32 **D_801493F4;
extern hx_player_t players[4];
void waitGfxTaskDone(void);
void zoneFreeTagsAllZones(s32, s32);
void clearSavedMapStates(void);
void restoreMapState(s16);
void archiveMapState(s32);
void zoneBumpSecondaryTags(void);
void rebuildSavedBlocks(void);
void initNewGame(s32, s32, s32, s32);
void spawnPlayerStart(hx_mapthing_t *);
void spawnDeathmatchPlayer(s32);
void startDeferredScripts(void);
void precacheLevelGraphics(void);
/* Moves every player to map `map`, starting at spawn point `position`: keeps each player's inventory across the change and restores map state when the level was visited before. */ void changeMap(s32 map, s32 position) {
    s32 i;
    s32 j;
    hx_player_t backup[4];
    hx_mobj_t *target;
    hx_mobj_t *mobj;
    s32 inv1[4];
    s32 inv2[4];
    s16 reborn;
    s16 oldWeapon[4];
    s32 oldKeyMask;
    s32 oldPieceMask;
    s32 bestWeapon;
    s16 clusterChanged;
    waitGfxTaskDone();
    clusterChanged = 0;
    if (!deathmatch) {
        if (getMapCluster(prevMap) == getMapCluster(map)) {
            if (prevMap == 1 && map == 2) clearSavedMapStates();
            else archiveMapState(0);
        } else {
            clusterChanged = 1;
            zoneFreeTagsAllZones(98, 255);
            clearSavedMapStates();
        }
    }
    zoneBumpSecondaryTags();
    zoneBumpSecondaryTags();
    zoneFreeTagsAllZones(50, 98);
    rebuildSavedBlocks();
    for (i = 0; i < 4; i++) {
        backup[i] = players[i];
        inv1[i] = invSlot[i];
        inv2[i] = invBarCursor[i];
    }
    D_801493F4 = ((void *)0);
    prevMap = map;
    if (!deathmatch && savedBlocks[prevMap]) {
        restoreMapState(1);
    } else {
        initNewGame(gameSkill, episodeNum, prevMap, 0);
        for (i = 0; i < 4; i++) {
            if (playerInGame[i]) removeMobj(players[i].mo);
        }
    }
    target = ((void *)0);
    for (i = 0; i < 4; i++) {
        if (!playerInGame[i]) continue;
        players[i] = backup[i];
        clearPlayerMessageTics(&players[i]);
        players[i].attacker = ((void *)0);
        players[i].poisoner = ((void *)0);
        if (netgame) {
            if (players[i].playerstate == 1) players[i].playerstate = 2;
            if (!deathmatch) {
                oldKeyMask = players[i].keys;
                oldPieceMask = players[i].pieces;
                for (j = 0; j < 4; j++)
                {
                    oldWeapon[j] = players[i].weaponowned[j];
                }
            }
        }
        reborn = (players[i].playerstate == 2);
        if (deathmatch) {
            clearMemory(players[i].frags, 0, 16);
            mobj = spawnMobj(playerStarts[0][i].x << 16, playerStarts[0][i].y << 16, 0, 0x113);
            players[i].mo = mobj;
            spawnDeathmatchPlayer(i);
            removeMobj(mobj);
        } else {
            spawnPlayerStart(&playerStarts[position][i]);
        }
        if (reborn && netgame && !deathmatch) {
            players[i].keys = oldKeyMask;
            players[i].pieces = oldPieceMask;
            for (bestWeapon = 0, j = 0; j < 4; j++) {
                if (oldWeapon[j]) {
                    bestWeapon = j;
                    players[i].weaponowned[j] = 1;
                }
            }
            players[i].mana[0] = 25;
            players[i].mana[1] = 25;
            if (bestWeapon) players[i].pendingweapon = bestWeapon;
        }
        if (!target) target = players[i].mo;
    }
    if (D_801493F4) {
        for (i = 0; i < D_801493F8; i++) *D_801493F4[i] = (s32)target;
        zoneFree(D_801493F4);
    }
    for (i = 0; i < 4; i++) {
        if (playerInGame[i]) tryMoveThing(players[i].mo, players[i].mo->x, players[i].mo->y);
        invSlot[i] = inv1[i];
        invBarCursor[i] = inv2[i];
    }
    if (!deathmatch) startDeferredScripts();
    if (clusterChanged) precacheLevelGraphics();
}


