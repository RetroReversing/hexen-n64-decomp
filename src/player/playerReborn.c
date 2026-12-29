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
void mobjThinker(hx_mobj_t *);
extern hx_player_t players[4];
extern s16 deathmatch, netgame;
extern s16 playerOnGround, deathmatch, demoplayback;
extern hx_mapthing_t deathmatchStarts[], playerStarts[8][4], *deathmatchStartsEnd;
extern s32 prevMap;
extern s16 gameState, gameAction;
extern s32 viewportLayout;
s32 playerStartFog(s32, hx_mapthing_t *);
void spawnPlayerStart(hx_mapthing_t *);
s32 checkDemoEnd(void);
void spawnDeathmatchPlayer(s32);
extern s32 D_8013E100;
/* Respawns a player: keeps the keys, pieces and owned weapons from before death, refills mana, and picks a free start spot, then readies the best weapon kept. */ void playerReborn(s32 playernum) {
    s32 i;
    s16 oldWeapons[4];
    s32 savedKeys;
    s32 savedPieces;
    s16 spotFound;
    s32 bestWeaponSlot;
    hx_mobj_t *mo;
    if (checkDemoEnd()) return;
    if (viewportLayout == 1) {
        if (prevMap != 1) gameAction = 8;
        else gameAction = 3;
    } else {
        mo = players[playernum].mo;
        if (mo && players[playernum].mo->thinker.function == mobjThinker)
            players[playernum].mo->player = 0;
        if (deathmatch) {
            spawnDeathmatchPlayer(playernum);
            return;
        }
        savedKeys = players[playernum].keys;
        savedPieces = ((s16 *)&players[playernum].keys)[1];
        for (i = 0; i < 4; i++) oldWeapons[i] = players[playernum].weaponowned[i];
        spotFound = 0;
        if (playerStartFog(playernum, &playerStarts[D_8013E100][playernum])) {
            spawnPlayerStart(&playerStarts[D_8013E100][playernum]);
            spotFound = 1;
        } else {
            for (i = 0; i < 4; i++) {
                if (playerStartFog(playernum, &playerStarts[D_8013E100][i])) {
                    playerStarts[D_8013E100][i].type = playernum + 1;
                    spawnPlayerStart(&playerStarts[D_8013E100][i]);
                    playerStarts[D_8013E100][i].type = i + 1;
                    spotFound = 1;
                    break;
                }
            }
        }
        if (spotFound == 0) spawnPlayerStart(&playerStarts[D_8013E100][playernum]);
        players[playernum].keys = savedKeys;
        ((s16 *)&players[playernum].keys)[1] = savedPieces;
        for (bestWeaponSlot = 0, i = 0; i < 4; i++) {
            if (oldWeapons[i]) {
                bestWeaponSlot = i;
                players[playernum].weaponowned[i] = 1;
            }
        }
        players[playernum].mana[0] = 25;
        players[playernum].mana[1] = 25;
        if (bestWeaponSlot) players[playernum].pendingweapon = bestWeaponSlot;
    }
}

