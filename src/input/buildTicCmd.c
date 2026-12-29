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
void *clearMemory(void *, s32, s32);
extern hx_player_t players[4];
extern s32 D_80141614, D_80141618, invBarCursor[], invSlot[], playerAutoCenter[];
extern s16 sbarHidden[4];
extern s16 artifactUsePending;
extern s16 playerStickX[], analogStickY[];
extern s32 playerMoveMode[];
extern s16 keyDown[];
extern s32 D_8013E1E0[4], D_8013E1F0[4];
extern s32 playerClassMaxForward[4], playerKeyForwardSpeed[4][2], playerStickForwardSpeed[4][5], playerClassStrafeSpeed[4][2], playerClassStrafeTurnSpeed[4][3];
extern s32 playerTurnSpeed[3];
/* Fills cmd with player p's movement for this tic, from held keys and analog stick input (turn, strafe, move, look, fly, buttons and artifact use). */ void buildTicCmd(hx_ticcmd_t *cmd, s32 p) {
    s32 i;
    s16 *k;
    s16 strafe, bstrafe;
    s32 tspeed, lspeed;
    s32 forward, side;
    s32 look, arti;
    s32 fly;
    s32 playerClass;
    s32 speed;
    s32 fspeed;
    s16 joyx, joyy;
    joyx = playerStickX[p];
    joyy = analogStickY[p];
    playerClass = players[p].class;
    clearMemory(cmd, 0, sizeof(*cmd));
    k = &keyDown[p * 24];
    strafe = 0;
    speed = fspeed = k[6];
    if (playerMoveMode[p] != 2) {
        joyx = joyy = 0;
        if (k[3] || k[2]) D_8013E1E0[p]++;
        else D_8013E1E0[p] = 0;
        if (D_8013E1E0[p] < 6) tspeed = 2;
        else tspeed = speed;
    } else {
        strafe = speed;
        speed = 0;
        fspeed = ((joyy < 0 ? -joyy : joyy) - 20) / 11;
        if (fspeed < 0) fspeed = 0;
        if (fspeed > 4) fspeed = 4;
        forward = joyx < 0 ? -joyx : joyx;
        if (forward > 60) tspeed = 1;
        else if (forward > 45) tspeed = 0;
        else tspeed = 2;
    }
    fly = 0;
    look = 0;
    side = 0;
    forward = 0;
    if (k[11] || k[10]) D_8013E1F0[p]++;
    else D_8013E1F0[p] = 0;
    if (D_8013E1F0[p] < 6) lspeed = 1;
    else lspeed = 2;
    if (strafe) {
        if (joyx > 16) side += playerClassStrafeTurnSpeed[playerClass][tspeed];
        if (joyx < -16) side -= playerClassStrafeTurnSpeed[playerClass][tspeed];
    } else {
        if (k[2]) cmd->angleturn -= playerTurnSpeed[tspeed];
        if (k[3]) cmd->angleturn += playerTurnSpeed[tspeed];
        if (joyx > 16) cmd->angleturn -= playerTurnSpeed[tspeed];
        if (joyx < -16) cmd->angleturn += playerTurnSpeed[tspeed];
    }
    if (k[0]) forward += playerKeyForwardSpeed[playerClass][fspeed];
    if (k[1]) forward -= playerKeyForwardSpeed[playerClass][fspeed];
    if (joyy > 16) forward += playerStickForwardSpeed[playerClass][fspeed];
    if (joyy < -16) forward -= playerStickForwardSpeed[playerClass][fspeed];
    if (k[4]) side += playerClassStrafeSpeed[playerClass][speed];
    if (k[5]) side -= playerClassStrafeSpeed[playerClass][speed];
    if (k[7]) {
        if (sbarHidden[p]) {
            players[p].readyArtifact = players[p].inventory[invSlot[p]].type;
            sbarHidden[p] = 0;
            cmd->arti = 0;
            artifactUsePending = 0;
        } else if (artifactUsePending) {
            cmd->arti |= players[p].inventory[invSlot[p]].type & 0x3F;
            artifactUsePending = 0;
        }
    }
    if (k[14]) cmd->arti |= 0x80;
    if (k[18]) cmd->buttons |= 1;
    if (k[13]) cmd->buttons |= 2;
    if (k[19]) cmd->buttons |= 0xC;
    else if (k[20]) cmd->buttons |= 0x14;
    if (forward > playerClassMaxForward[playerClass]) forward = playerClassMaxForward[playerClass];
    else if (forward < -playerClassMaxForward[playerClass]) forward = -playerClassMaxForward[playerClass];
    if (side > playerClassMaxForward[playerClass]) side = playerClassMaxForward[playerClass];
    else if (side < -playerClassMaxForward[playerClass]) side = -playerClassMaxForward[playerClass];
    if (players[p].powers[7] && !players[p].morphTics) {
        forward = (3 * forward) >> 1;
        side = (3 * side) >> 1;
    }
    if (!forward && !side) {
        i = k[11];
        if (k[10]) look = lspeed;
        if (i) look = -lspeed;
    }
    if (k[8]) fly = 5;
    if (k[9]) fly = -5;
    if (k[12]) {
        fly = -8;
        look = -8;
    }
    cmd->forwardmove += forward;
    cmd->sidemove += side;
    if (players[p].playerstate == 0) {
        if (look < 0) look += 16;
        cmd->lookfly = look;
    }
    if (fly < 0) fly += 16;
    cmd->lookfly |= fly << 4;
}


